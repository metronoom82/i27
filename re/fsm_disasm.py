#!/usr/bin/env python3
"""Disassemble the Interstate '76 mission-script VM (FSM) from a real .msn / .lvl file.

Walks the BWD2 container (re/bwd2_walker.py), finds the ADEF -> FSM chunk, and decodes the
bytecode with the 14 opcodes + 96-name action table documented in re/data/FSM.md.

Layout (re/data/fmt/fsm.py):
  n_actions u32; actions[n_actions] of Str(40)
  n_entities u32; entities[n] of {label Str(40), instance Str(8)}
  n_sounds u32; sounds[n] of Str(40)
  n_paths u32; paths[n] of {name Str(40), n u32, n*3 f32}
  n_machines u32; machines[n] of {start u32, nargs u32, args[40] u32}
  n_consts u32; consts[n] i32
  n_code u32; code[n] of {op u32, arg i32}

Opcodes (re/data/fmt/fsm.py / Open76 FSM.cs):
  1 PUSH 2 pusha 3 pushv 4 ARGPUSH_S 5 ARGPUSH_B 6 ADJUST 7 DROP
  8 JMP 9 JZ 10 JMP_I 11 call 12 RST 13 ACTION 14 NEG 15 unused

Usage:
  python3 fsm_disasm.py <file.msn>
"""
import struct, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from bwd2_walker import find_first

OPCODES = {
    1: "push", 2: "pusha", 3: "pushv", 4: "argpush_s", 5: "argpush_b", 6: "adjust",
    7: "drop", 8: "jmp", 9: "jz", 10: "jmp_i", 11: "call", 12: "rst", 13: "action",
    14: "neg", 15: "unused",
}

def cstr(b):
    return b.split(b"\x00")[0].decode("latin1", "replace")

def parse_fsm(fsm):
    p = 0
    n_actions = struct.unpack_from("<I", fsm, p)[0]; p += 4
    actions = [cstr(fsm[p + i * 40:p + i * 40 + 40]) for i in range(n_actions)]; p += 40 * n_actions
    n_ent = struct.unpack_from("<I", fsm, p)[0]; p += 4
    entities = []
    for _ in range(n_ent):
        entities.append((cstr(fsm[p:p + 40]), cstr(fsm[p + 40:p + 48]))); p += 48
    n_snd = struct.unpack_from("<I", fsm, p)[0]; p += 4
    sounds = [cstr(fsm[p + i * 40:p + i * 40 + 40]) for i in range(n_snd)]; p += 40 * n_snd
    n_path = struct.unpack_from("<I", fsm, p)[0]; p += 4
    paths = []
    for _ in range(n_path):
        name = cstr(fsm[p:p + 40]); p += 40
        nn = struct.unpack_from("<I", fsm, p)[0]; p += 4
        nodes = [struct.unpack_from("<3f", fsm, p + i * 12) for i in range(nn)]; p += 12 * nn
        paths.append((name, nodes))
    n_mach = struct.unpack_from("<I", fsm, p)[0]; p += 4
    machines = []
    for _ in range(n_mach):
        start, nargs = struct.unpack_from("<2I", fsm, p); p += 8
        args = list(struct.unpack_from("<40I", fsm, p)); p += 160
        machines.append((start, nargs, args))
    n_const = struct.unpack_from("<I", fsm, p)[0]; p += 4
    consts = list(struct.unpack_from("<%dI" % n_const, fsm, p)); p += 4 * n_const
    n_code = struct.unpack_from("<I", fsm, p)[0]; p += 4
    code = []
    for _ in range(n_code):
        op, arg = struct.unpack_from("<Ii", fsm, p); p += 8
        code.append((op, arg))
    return dict(actions=actions, entities=entities, sounds=sounds, paths=paths,
                machines=machines, consts=consts, code=code, n=n_code)

def disasm(path):
    d = open(path, "rb").read()
    fsm = find_first(d, b"FSM")
    if fsm is None:
        print("no FSM chunk found (not a mission file?)", file=sys.stderr); sys.exit(1)
    s = parse_fsm(fsm)
    print(f"# {os.path.basename(path)}  FSM: {s['n']} instructions, "
          f"{len(s['actions'])} actions, {len(s['machines'])} machines")
    print(f"actions: {', '.join(s['actions'])}")
    print(f"machines (start, nargs): " + ", ".join(f"{m[0]}/{m[1]}" for m in s['machines']))
    print("---- disassembled bytecode ----")
    for i, (op, arg) in enumerate(s["code"]):
        name = OPCODES.get(op, f"op{op}")
        if op == 13:  # ACTION -> resolve name
            aname = s["actions"][arg] if 0 <= arg < len(s["actions"]) else f"?{arg}"
            print(f"{i:5d}: action {aname}")
        elif op in (8, 9, 10):  # jumps: show target
            print(f"{i:5d}: {name} -> {arg}")
        elif op in (1, 4, 5, 6):
            print(f"{i:5d}: {name} {arg}")
        else:
            print(f"{i:5d}: {name}")

if __name__ == "__main__":
    disasm(sys.argv[1])
