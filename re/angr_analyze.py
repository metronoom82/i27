#!/usr/bin/env python3
"""v1.0 I76.EXE static analysis — angr CFG + decompiler, seed remap from i76-everywhere.

Produces (in re/out/):
  v10_strings.tsv     all ascii strings with VAs
  v10_xrefs.tsv       every code->string / code->IAT / stub-thunk xref (capstone scan)
  v10_imports.tsv     IAT slots + every function that calls them (direct + via stubs)
  v10_functions.tsv   recovered functions (addr, size, string anchors)
  v10_seedmap.tsv     i76-everywhere (GOG) seed names -> v1.0 addresses via anchor strings
  v10_decomp_*.c      decompiled pseudocode of priority targets

Run: /tmp/gw/venv/bin/python re/angr_analyze.py   (angr 9.2.x, pycparser==3.0.0)
"""
import os, re, sys
import angr, pefile, capstone
from capstone.x86 import X86_OP_IMM, X86_OP_MEM

EXE = "google_drive/I76.EXE"
OUT = "re/out"
os.makedirs(OUT, exist_ok=True)

def scan_strings(data, sections, base):
    out = []
    for name, vsize, va, rawsize, rawoff in sections:
        blob = data[rawoff:rawoff + rawsize]
        for m in re.finditer(rb'[\x20-\x7e]{4,}', blob):
            out.append((base + va + m.start(), m.group().decode('latin1')))
    return out

def main():
    data = open(EXE, 'rb').read()
    pe = pefile.PE(data=data)
    secs = [(s.Name.rstrip(b'\x00').decode(), s.Misc_VirtualSize, s.VirtualAddress,
             s.SizeOfRawData, s.PointerToRawData) for s in pe.sections]
    text = [s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.text'][0]
    tva = text.VirtualAddress + 0x400000
    tblob = text.get_data()

    print("[*] angr project + CFGFast")
    p = angr.Project(EXE, auto_load_libs=False)
    cfg = p.analyses.CFGFast(normalize=True, data_references=True, resolve_indirect_jumps=True)
    print(f"    functions: {len(cfg.functions)}")

    # ------------------------------------------------ strings
    print("[*] strings")
    strs = scan_strings(data, secs, 0x400000)
    str_va = {va: s for va, s in strs}
    with open(f"{OUT}/v10_strings.tsv", "w") as f:
        for va, s in sorted(strs):
            f.write(f"{va:#010x}\t{s}\n")
    print(f"    strings: {len(strs)}")

    # ------------------------------------------------ imports (pefile)
    imports = {}
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        dll = entry.dll.decode().rstrip('\x00')
        for imp in entry.imports:
            if imp.address is not None:
                imports[imp.address] = (dll, imp.name.decode() if imp.name else f"ord{imp.ordinal}")

    # ------------------------------------------------ capstone xref scan
    # collect: imm32 refs to strings, calls/jmps through IAT, jmp-stubs (jmp [iat]),
    # and calls to those stubs.
    print("[*] capstone xref scan")
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    md.skipdata = True           # keep sweeping over data/int3 padding in .text
    imm_refs = {}        # target va -> set(ins_addr)  (strings and stubs and IAT)
    stub_jmp = {}        # stub addr -> (dll,name)     (addr of `jmp dword ptr [iat]`)
    iat_direct = {}      # (dll,name) -> set(ins_addr) (`call dword ptr [iat]`)
    for ins in md.disasm(tblob, tva):
        if ins.id == 0:          # skipdata pseudo-instruction
            continue
        # immediate operands (push/mov/cmp offset str / stub)
        for op in ins.operands:
            if op.type == X86_OP_IMM:
                imm_refs.setdefault(op.imm, set()).add(ins.address)
            elif op.type == X86_OP_MEM and ins.mnemonic in ('call', 'jmp'):
                m = re.match(r'dword ptr \[(0x[0-9a-f]+)\]', ins.op_str)
                if m:
                    iat = int(m.group(1), 16)
                    if iat in imports:
                        if ins.mnemonic == 'call':
                            iat_direct.setdefault(imports[iat], set()).add(ins.address)
                        else:                       # jmp [iat] = import stub
                            stub_jmp[ins.address] = imports[iat]

    # stub callers: call imm == stub addr
    stub_callers = {}    # (dll,name) -> set(ins_addr)
    for stub, imp in stub_jmp.items():
        for ins_addr in imm_refs.get(stub, ()):
            stub_callers.setdefault(imp, set()).add(ins_addr)

    def func_of(addr):
        fn = cfg.functions.floor_func(addr)
        return fn.addr if fn else None

    # string xrefs (code->string), resolved to functions
    str_refs = {}        # str va -> set(func addr)
    for sva in str_va:
        fns = {func_of(a) for a in imm_refs.get(sva, ())}
        fns.discard(None)
        if fns:
            str_refs[sva] = fns

    with open(f"{OUT}/v10_xrefs.tsv", "w") as f:
        for sva, fns in sorted(str_refs.items()):
            f.write(f"{sva:#010x}\t{str_va[sva][:60]}\t" +
                    ",".join(f"{x:#x}" for x in sorted(fns)) + "\n")

    # ------------------------------------------------ import call map
    all_callers = {}     # (dll,name) -> set(func addr)
    for src in (iat_direct, stub_callers):
        for imp, insns in src.items():
            fns = {func_of(a) for a in insns}
            fns.discard(None)
            all_callers.setdefault(imp, set()).update(fns)
    with open(f"{OUT}/v10_imports.tsv", "w") as f:
        for (dll, name), fns in sorted(all_callers.items(), key=lambda x: -len(x[1])):
            f.write(f"{dll}\t{name}\t{len(fns)}\t" +
                    ",".join(f"{a:#x}" for a in sorted(fns)) + "\n")
    print(f"    import symbols called: {len(all_callers)}")

    # ------------------------------------------------ function inventory
    anchor_by_func = {}
    for sva, fns in str_refs.items():
        for fa in fns:
            anchor_by_func.setdefault(fa, []).append(str_va[sva][:60])
    with open(f"{OUT}/v10_functions.tsv", "w") as f:
        for fn in cfg.functions.values():
            if not fn.is_plt and not fn.is_simprocedure:
                anc = "; ".join(anchor_by_func.get(fn.addr, [])[:3])
                f.write(f"{fn.addr:#010x}\t{fn.size}\t{fn.name}\t{anc}\n")

    # ------------------------------------------------ seed remap
    SEEDS = [
        ("bwd2_entity_lookup",  "GOG 0x457630", "FSM - instance id for %s does not exist in mission file"),
        ("fsm_behave_stub",     None,           "FSM: behave is not implimented"),
        ("whoRammed_impl",      None,           "whoRammed"),
        ("whoShot_impl",        None,           "whoShot"),
        ("setHeliHeight_impl",  None,           "setHeliHeight"),
        ("isGroovesFault_impl", None,           "isGroovesFault"),
        ("nearestEnemy_impl",   None,           "nearestEnemy"),
        ("i76shell_load",       None,           "I76SHELL.DLL"),
        ("ddraw_init",          None,           "DirectDrawCreate"),
        ("race_impl",           None,           "race"),
    ]
    with open(f"{OUT}/v10_seedmap.tsv", "w") as f:
        f.write("seed\tgog_addr\tstr_va\tref_funcs\tanchor\n")
        for name, gog, anchor in SEEDS:
            va = next((v for v, s in str_va.items() if s == anchor), None)
            refs = sorted(str_refs.get(va, ())) if va else []
            f.write(f"{name}\t{gog or '-'}\t{va and hex(va) or '-'}\t" +
                    (",".join(f"{r:#x}" for r in refs) or "-") + f"\t{anchor}\n")

    # ------------------------------------------------ FSM prototype table
    # The engine matches mission action names to handler prototypes (match_prototype).
    # Candidate tables live in .data/.rdata as struct rows; find u32 refs to the
    # action-name strings and look for a consistent fnptr field offset.
    print("[*] FSM prototype table scan")
    ACTION_NAMES = ("null behave attack sit goto follow guard evade driveControl camObjObj "
        "camObjDir camPosObj camPosDir camTransObj camTransDir do set inc dec rand success "
        "successAll fail failAll reveal playMovie setId setHeliHeight setSkill setAgg "
        "setUserRadar setSiren setAvoid whoAttacked whoRammed whoShot nearestEnemy nearestBlg "
        "destroy control controlAll startTimer cb teleport teleportOffset triggerGate "
        "toggleAvoid cbFrom salvage pushCam popCam setMaxAttackers true false failAllObj "
        "isEqual isGreater isLesser isEqualId timeLesser timeGreater test isWithin isWithinNav "
        "isWithinSqNav isWithinEnemy isAttacked isShot isRammed hpLesser isDead allBlgDead "
        "allEnemyDead ammoLesser isArrived isAtFollow camIsArrived controlDone isLit isCBEmpty "
        "canSee isAirborne isKeypress camF12 killCB cbPrior cbFromPrior isGroovesFault setLights "
        "hide startCar race setArtillery setArtilleryRate stopCB").split()
    name_va = {}
    for va, s in strs:
        if s in ACTION_NAMES and s not in name_va:
            name_va[s] = va

    def va_to_off(v):
        for name, vsize, va, rawsize, rawoff in secs:
            if va + 0x400000 <= v < va + 0x400000 + rawsize:
                return rawoff + (v - va - 0x400000)
        return None

    CODE_LO, CODE_HI = 0x401000, 0x4a4200
    refs_by_name = {}       # name -> [ref_va,...]
    import struct as _st
    for nm, sv in name_va.items():
        needle = _st.pack('<I', sv)
        start = 0
        while True:
            i = data.find(needle, start)
            if i < 0:
                break
            # file offset -> VA
            for sname, vsize, sva, rawsize, rawoff in secs:
                if rawoff <= i < rawoff + rawsize:
                    refs_by_name.setdefault(nm, []).append(0x400000 + sva + (i - rawoff))
                    break
            start = i + 4
    # find consistent fnptr delta: candidate code ptr at ref_va + delta
    delta_hits = {}
    for nm, refs in refs_by_name.items():
        seen_deltas = set()
        for rv in refs:
            off = va_to_off(rv - 48)
            if off is None:
                continue
            window = data[off:off + 96]
            for j in range(0, 92, 4):
                val = _st.unpack_from('<I', window, j)[0]
                if CODE_LO <= val < CODE_HI:
                    d = (rv - 48 + j) - rv
                    seen_deltas.add(d)
        for d in seen_deltas:
            delta_hits[d] = delta_hits.get(d, 0) + 1
    best_delta = max(delta_hits, key=delta_hits.get) if delta_hits else None
    print(f"    name strings matched: {len(name_va)}/{len(ACTION_NAMES)}, "
          f"best fnptr delta: {best_delta} ({delta_hits.get(best_delta,0)} names)")
    proto_impl = {}          # name -> func addr
    with open(f"{OUT}/v10_prototypes.tsv", "w") as f:
        f.write("action\tname_str_va\trow_va\timpl_candidate\n")
        for nm in sorted(name_va, key=lambda n: ACTION_NAMES.index(n)):
            impl = "-"
            if best_delta is not None:
                for rv in refs_by_name.get(nm, [])[:1]:
                    off = va_to_off(rv + best_delta)
                    if off is not None:
                        val = _st.unpack_from('<I', data, off)[0]
                        if CODE_LO <= val < CODE_HI:
                            impl = f"{val:#x}"
                            proto_impl[nm] = val
            rv0 = refs_by_name.get(nm, ["-"])[0]
            f.write(f"{nm}\t{name_va[nm]:#x}\t{rv0 if isinstance(rv0,str) else hex(rv0)}\t{impl}\n")

    # ------------------------------------------------ decompile priority targets
    targets = {}
    for fa, val in proto_impl.items():
        targets[val] = f"proto_{fa}"
    PRIORITY_ANCHORS = ["FSM: behave", "whoRammed", "whoShot", "setHeliHeight",
                        "isGroovesFault", "astar", "DirectDrawCreate", "I76SHELL.DLL"]
    for fa, anchors in anchor_by_func.items():
        joined = " ".join(anchors)
        for a in PRIORITY_ANCHORS:
            if a in joined:
                tag = re.sub(r'[^A-Za-z0-9]+', '_', a)
                targets.setdefault(fa, f"{tag}_{fa:#x}")
    for (dll, name), fns in all_callers.items():
        if dll and 'anet' in dll.lower():
            for fa in fns:
                targets.setdefault(fa, f"net_{name}")
    print(f"[*] decompiling {min(len(targets),20)} priority functions")
    done = 0
    for fa, name in sorted(targets.items(), key=lambda kv: (kv[1].startswith('net_'), kv[0])):
        if done >= 20:
            break
        fn = cfg.functions.get(fa)
        if fn is None:
            continue
        try:
            p.analyses.VariableRecoveryFast(fn)
            dec = p.analyses.Decompiler(fn, cfg=cfg)
            code = dec.codegen.text if dec.codegen else "// (no codegen)"
        except Exception as e:
            code = f"// decompile failed: {e}"
        safe = re.sub(r'[^A-Za-z0-9_]', '_', name)[:40]
        with open(f"{OUT}/v10_decomp_{safe}.c", "w") as f:
            f.write(f"// {name} @ {fa:#x} (v1.0 build, image base 0x400000)\n")
            f.write(code)
        print(f"    decompiled {name} @ {fa:#x}")
        done += 1

    print("[*] done")

if __name__ == '__main__':
    main()
