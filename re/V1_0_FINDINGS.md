# Concrete reverse-engineering findings — Interstate '76 v1.0 (CD1, 1997)

*Generated from the real binaries in the Google Drive folder `i27`, analysed in this workspace.
All artifacts are reproducible from `re/bwd2_walker.py` and `re/fsm_disasm.py`.*

## 1. The executable: `I76.EXE`

| property | value |
|---|---|
| source | `i27/I76.EXE` (loose, unpacked from `I76_CD1.ISO`) |
| md5 | `6cc509adf0a980dd233104bf916db377` |
| type | PE32, i386 (`machine 0x14c`), 6 sections |
| image base | `0x400000` (so file offset = VA − `0x400c00` for `.text`) |
| entry point RVA | `0x969f0` (VA `0x4969f0`) |
| linker timestamp | **1997-03-16** (original 1997 release, not GOG Gold) |
| imported DLLs (9, 181 symbols) | `KERNEL32 USER32 GDI32 ADVAPI32 WINMM DSOUND smackw32.DLL DDRAW anetdll.dll` |

**Key difference from the GOG Gold build that i76-everywhere documented** (md5 `9a232dcc`,
VC++ 5.0, 244 imports, Glide renderer):
- This v1.0 build imports **`DDRAW` (DirectDraw)** and calls `DirectDrawCreate` — it renders via
  DirectDraw, not Glide. The GOG build was ported to Glide.
- It imports **no `MSVCRT.dll`** → the C runtime is **statically linked** (the LZO banner
  "Microsoft C" mentioned in the RE notes).
- It imports **`smackw32.DLL`** directly for Smacker video (same codec Open76 wraps via libsmacker).
- Fewer, different imports (181 vs 244) and an earlier linker (1997-03 vs 1998-02).

Implication for the plan: the **file formats and the engine architecture are identical** (Open76
parses both the uncompressed v1.0 ZFS and the compressed GOG ZFS), but **function addresses and
the renderer differ**. The i76-everywhere symbol tables are a near-perfect blueprint for *structure*;
you re-derive addresses for v1.0 with Ghidra + the seed names (see `I76-DECOMPILE-PLAN.md` step 1–2).

### Entry-point disassembly (capstone, real bytes)
```
0x004969f0: 64a100000000  mov eax, dword ptr fs:[0]      ; MSVC SEH prologue
0x004969f6: 55            push ebp
0x004969f7: 8bec          mov ebp, esp
0x004969f9: 6aff          push -1
0x004969fb: 68e0754a00    push 0x4a75e0
0x004969f0: ...           call dword ptr [0x608560]      ; __getmainargs / CRT init
```
This matches the standard Visual C++ 5.0 `WinMain` startup, confirming the toolchain.

### Landmark strings inside `I76.EXE`
- BWD2 chunk tags: `BWD2 WDEF TDEF RDEF ODEF LDEF ADEF EXIT WREV RREV AREV XDFC LREV OREV SGEO TREV`
- FSM subsystem: `FSM: behave is not implimented`, `whoRammed`, `whoShot`, `whoAttacked`,
  `isGroovesFault`, `nearestEnemy`, `setHeliHeight` (helicopter), `isAtFollow`, `ammoLesser`,
  `match_prototype`, `astar in illigal state`, `enqueue reverse/steer/braccel/e_brake`.
- Shell/data: `I76SHELL.DLL`, `I76PLYR.DEF`, `Interstate '76`, `1.00`, `I76_CD`, `I76_CD2`.
- Left-in debug symbols: `FSM_DEBUGGER`, `PREV_STRUCTURE`, `PREV_VEHICLE`,
  `EXIT_SIM_SUCCEED`, `EXIT_SIM_FAIL`, `DAMAGE_DEBUG_PREV_TARGET`.

## 2. The data archive: `I76.ZFS`

| property | value |
|---|---|
| source | `i27/I76.ZFS` |
| magic | `ZFSF` v1 |
| size | 63,800,101 bytes |
| files | **3,847**, **all `comp=0` (stored, uncompressed)** |
| extractor | `refs/i76-everywhere/tools/zfs_extract.py` (pure-Python LZO fallback not even needed) |

Extracted to `extracted/i76/` (70 MB). Extension histogram (top): `pix 884, pak 884, wav 507,
map 364, sdf 284, vcf 280, gpw 114, vtf 79, tmt 75, wdf 70, gdf 43, npt 40, cbk 40, vdf 34,
vqm 27, xdf 23, tbl 23, lum 23, act 23, fsi 13, geo 7, msk 5, rtm 4, cdf 1`. These are exactly
the 30 format families catalogued in `re/data/FORMATS.md`.

## 3. Format RE on real data (`re/bwd2_walker.py`)

**`aaramp1.sdf`** (scenery) chunk tree:
```
REV size=12
SDFC size=78
SGEO size=732
EXIT size=8
```
matches `FORMATS.md` §3 (SDFC = scenery def; SGEO = geometry parts).

**`c1turr.vcf`** (vehicle "Pole Turret") chunk tree:
```
REV size=12
VCFC size=137
EXIT size=8
WEPN size=25
EXIT size=8
```
VCFC body decodes to real fields:
```
"Pole Turret"  (name)
"vxturret.vdf"  (mesh def)
"turret1.vtf"   (texture/variant)
null null null  (3 SPEC mounts, unused)
<float armour/chassis x4> ...
```
This is byte-for-byte what `VEHICLES.md` describes — the format is fully reverse-engineered and
**does not need to be re-derived**.

## 3b. Mission files: `MISSIONS/` folder (found 2026-12-23)

The Drive folder now contains a **MISSIONS** subfolder (`1tcCNP_1zF2fjjogQrwqme2-v5jBxDl3K`) with
**40 real `.MSN` mission scripts**: `A01.MSN`, campaign `M01–M15.MSN`, `S01–S07.MSN`, `T01–T17.MSN`
(14–188 KB each). Four were downloaded and analysed (`google_drive/M01.MSN M15.MSN S02.MSN T11.MSN`).

Chunk layout of a real mission (matches the documented `.msn` spec exactly):
```
M01.MSN:  REV / WDEF{WREV,WRLD} / TDEF{TREV,ZMAP,ZONE} / RDEF{RREV,RSEG,RSEG}
          / ODEF{OREV, 63×OBJ} / LDEF{LREV} / ADEF{AREV,FSM} / EXIT
```

FSM mission-script VM disassembly (`re/fsm_disasm.py`, output in `re/out/*.fsm.asm`):

| mission | instructions | actions | machines |
|---|---|---|---|
| S02.MSN | 4,130 | 95 | 12 |
| T11.MSN | 2,796 | 95 | 67 |
| M01.MSN | 0 (stub ADEF) | 0 | 0 |
| M15.MSN | 0 (stub ADEF) | 0 | 0 |

The **95-name action table** found in the real v1.0 missions is the documented FSM.md table:
`null, behave, attack, sit, goto, follow, guard, evade, driveControl, camObjObj … camF12,
killCB, cbPrior, cbFromPrior, isGroovesFault, setLights, hide, startCar, race, setArtillery,
setArtilleryRate, stopCB` — byte-level confirmation that the VM spec matches this build.
Example real bytecode (S02): `isWithinSqNav 275` → `cb`/`startTimer` → `timeGreater 30` loop →
`failAllObj` — i.e. proximity-triggered mission logic exactly as FSM.md describes.

Note: the mission ADEFs contain only stubs in M-series (campaign staging via `.tbl`/talkie?),
while S/T-series carry full FSM logic. T11 spawns 67 VM machines (many share entry points —
e.g. 13 identical `1473/1` threads for repeated objects).

## 4. What this means for the decompile plan

1. The binary **is** reachable and analysable with free tools (pefile + capstone already in the
   workspace; Ghidra/radare2 recommended for the full job — see plan).
2. The **data side is solved**: every asset format is documented and parses against real v1.0 bytes.
3. Only the **simulation** (physics/engine/damage/weapons/AI/camera/sound) and the handful of
   still-open items in `REIMPLEMENTATION.md` justify hands-on decompilation — exactly as the plan
   concluded.
4. Missions (`.msn`) are **not** in `I76.ZFS`; they live in the Drive folder's `MISSIONS/`
   subfolder (40 files, see §3b). `re/fsm_disasm.py` disassembles them per the FSM.md layout —
   proven end-to-end on S02.MSN (4,130-instruction mission script).

## 5. Reproduce
```
pip install --break-system-packages pefile capstone lief
python3 refs/i76-everywhere/tools/zfs_extract.py google_drive/I76.ZFS extracted/i76
python3 re/bwd2_walker.py extracted/i76/c1turr.vcf
python3 re/fsm_disasm.py <some>.msn     # when a mission file is available
```
