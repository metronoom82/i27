# .MSN missieformaat — container, WRLD, objecten, FSM-script (2026-12-23)

Alle 40 missies van CD2 (`extracted/cd2_iso/MISSIONS/`) volledig ontleed. FSM-tooling
overgenomen uit **i76-everywhere** (`re/fsmtool/`, zie `FSM_SPEC.md` = hun complete
taalspecificatie met 14 opcodes + 96 acties, exe-adressen geciteerd). Gedesassembleerde
scripts: `re/out/fsm/*.fsm` (40 bestanden, 112.773 regels).

## Container (BWD2, genest)
Tag = 4 bytes (NUL-gepad!), u32 size **incl. 8B header**. Topniveau per missie:

```
BWD2 (8)  REV (12, u32=2)  WDEF  TDEF  RDEF  ODEF  LDEF  ADEF  EXIT
```

- **WDEF** (world) bevat subchunks: `WREV`(12) + `WRLD`(326) + `EXIT`.
- **TDEF** (terrain): `TREV` + `ZMAP` (zone-map, = .TER-gerelateerd) + `ZONE` + `EXIT`×2.
- **RDEF** (roads): `RREV` + `RSEG`-segmenten (M01: 10.144 + 1.816 B) + `EXIT`×n.
- **ODEF** (objects): `OREV` + `OBJ`×n (chunk 108 = 8 hdr + 100 payload) + `EXIT`.
- **LDEF** = `LREV`(12) + `EXIT` (leeg; 28 B).
- **ADEF** (AI/script): `AREV`(12) + `FSM` + `EXIT`.

## WRLD-record (318–331 B payload) — velden (exe-cite: wrld_h_Load 0x4b8a10)
| offset | veld |
|---|---|
| +0x00 | u32 CD-track (audio tijdens missie) |
| +0x04..0x1D | 2 × char[13] intro-/outro-film (.smk, vaak leeg) |
| +0x1E | 9 × char[13] bestandsnamen: palet `.ACT`, `.LUM`, `.TBL`, doelen `.npt`, lucht `.MAP`, scrounge `.sdf`, **terreintextuur** `.MAP`, kaartscherm `.MAP`, horizon `.hzd` |
| +0x93 | u8 hour-of-day (zon/hemel/lichten) |
| +0x97 | 8 × 20 B oppervlakte-fysica (grip, rollweerstand, bump-amp., pad, damage-rate); index = .TER type bits 13–15 |
| +0x137 | u32 far clip (600 in elke missie; klem 100..100000) |
| +0x13B | missietitel-string (door exe 0x4b4a10 gelezen; zie aimelee-mission.py) |

## ODEF OBJ-record (100 B payload)
| offset | veld |
|---|---|
| +0x00 | char[8] label = objectstam; **bit 7 per byte = instantienummer** (maskeren &0x7F voor de naam); de rauwe 8 bytes = FSM-entiteitssleutel |
| +0x08 | f32[9] rotatie-matrix 3×3 |
| +0x2C | f32 x, y, z — **y wordt genegeerd** (op terrein gesnapt) |
| +0x38..0x59 | 36 ongebruikte bytes |
| +0x5A | u32 objFlags (bits 16..18 = team; 7 = "Men In Black"); class-id: 1 = car/spawn/regen, 8/9 = voertuig, rest = scenery .sdf |

**Spawns/regens over alle 40 missies: 186 speciale objecten** (147 "spawn" + 17 "SPAWN" +
REGEN + overig), exacte coördinaten in `re/out/v12_msn_wrld.json`. M01 heeft 12 spawn-punten
(±1750–2740, 49700–50550) + 2 REGEN (2197/2327, 50752). Objecttotaal: 2.563 OBJ-records;
populairste klassen: atpole1 (208), spawn (147), nsaguar1 (140), amoilpm2 (124).

## ADEF FSM = missielogica
- **M01–M15 (campaign): FSM leeg (56 B)** — logica zit in de gekoppelde `.npt`-scripts
  (NPT-VM, dialoog+doelen; zie `npt_dialogues.tsv`).
- **A01 + S01–S07 + T01–T17 (25 scripts): 34–61 KB FSM-bytecode** — doelen, AI-orders,
  CB-radio, camera's, win/verlies. 538–1.013 actie-aanroepen per missie.
- Layout FSM-chunk (dword-gealigneerd): `u32 n` + n×char[40] actienamen (0x54-records met
  prototype-id op +0x50) → entiteiten (char[40] label + char[8] instantie = ODEF-OBJ-koppeling!)
  → strings (.wav/.smk) → paden (naam + knooppunten f32[3]) → machines (startIP, nArgs,
  slot[40] = global-indices) → globals (i32) → code (n × {u32 opcode, i32 operand}).
- VM: 14 opcodes (push imm, arga, argv, alloc, drop, jmp, jz, yield, ret, action, not…),
  96 acties (attack/goto/follow/teleport/triggerGate/cbPrior/successAll/failAllObj/isWithin…).
  Volledige tabel + exe-adressen: `re/fsmtool/FSM_SPEC.md`.
- Round-trip-bewezen in de referentie (bytes→tekst→bytes identiek voor alle 40).

## Gereedschap
```
python3 re/fsmtool/fsmtool.py dis <mission.msn> [out.fsm]        # script -> leesbare tekst
python3 re/fsmtool/fsmtool.py asm <script.fsm> <in.msn> <out.msn> # tekst -> terug in .MSN
```
Bevat ook `i76fmt/` (bwd2/zfs/lzo/**ter**/**fnt**-parsers — bruikbaar voor TER-typemap en .FNT-taken).
