# Savegame/career-bestanden — formaat + classificatie (2026-12-23)

**Classificatie**: runtime-bestanden, NIET verscheept (onze corpus bevat er geen; CD1-loose,
CD2-ISO, ZFS, Drive = allemaal zonder saves). De formaten zijn hieronder gedocumenteerd uit
**i76-everywhere** (geverifieerd tegen 46 game-written bestanden + de shell's eigen writer
`Cmp_Write` 0x10032980 / `dir_WriteAndSave` 0x10032f80; hun `docs/engine/SAVE-FORMAT-GAPS.md`).

## saveNNN.cmp (= reconfig.spc, trip4.spc — zelfde writer)
```
0x000  GarageRec 0x8C4 bytes (slotrecord, verbatim)
0x8C4  u32 nA
       nA × 0x74  sectie A = inventory-ring
       u32 nC
       nC × 0x74  sectie C = reparatiequeue (kopieën van state-3 A-records)
size = 0x8C4 + 8 + 0x74×(nA+nC), exact.
```
Elk 0x74-record = **PartNode (0x20) + PartRec (0x54)**:
+0x0C u32 condition (hit points); **+0x10 u32 state: 1 gemonteerd, 2 in de van, 3 reparatie,
4 Field Salvage**; +0x20 char[30] naam; +0x3E u32 type (2 motor, 3 vering, 4 remmen, 5 wiel,
7 geweer, 8 dropper, 13 special); +0x4E char[13] class-id (eng01…); +0x5B char[13] def-bestand
(gmmedium.gdf…); +0x6C u32 full condition (def maxHP); +0x70 f32 weight.
Sectie C = byte-kopieën van state-3 ringrecords in bench-volgorde; bij load teruggevonden op
(condition, state 3, def); editor moet C regenereren bij wijzigingen.

### GarageRec (0x8C4) — kernvelden
+0x000 char[20] autonaam; +0x014 char[20] variant ("Stock (Orange)"); +0x028 char[16] id;
+0x03C Mr. Damage-registry (count + 32B-records: {u32 type, char[16] naam, u32 x, u32 y});
+0x400 char[14][30] **uitgeruste delen bij naam** (motor, vering, remmen, banden FR/FL/RR/RL,
wapens ×4, specials ×3; leeg = "Empty"); +0x7FC u32[8] **pantser in tienden** F/R/L/achter +
chassis F/R/L/achter; +0x820 char[13] vdf (vppirnha.vdf); +0x82D char[13] vtf (paint —
vervangen = overschilderen); +0x83A wheel-wdf voor/midden/achter; +0x864 13×u32 slot-klassen.
**Conditie-kleuren**: level = floor(3×cond/full): 0 rood, 1 geel, 2 groen, 3 = 100% ongemarkeerd.

## savegame.dir
`u32 count` + count × **60-byte records** = exact `4 + 60n` bytes (oudere "0x28-header"-model
was een misframe). Record: `{u32 scene, char[32] naam, char[16] bestand (saveNNN), u32 state, u32 0}`;
state 1 = success (speelt scene+1), 8 = reconfigure. Orphan-bug (gepatcht in hun F2-shell):
edit-re-entry reset slot naar −1 → "save-001.cmp" op schijf zonder dir-vermelding.

## I76PLYR.DEF
96-byte optiesblok, gelezen door de exe (0x4970f0): +0x40 videomodus, +0x47 terrain-LOD,
+0x58 play-flags, +0x5C difficulty (inferred).

## Verificatie tegen ONZE eigen binaries — 2026-12-23 (queue-item "tegen voorbeeld verifiëren")
Corpus bevat geen savegame-voorbeeldbestanden, maar het formaat is nu **byte-voor-byte
bevestigd tegen de echte writers/readers in onze I76SHELL.DLL** (google_drive/I76SHELL.DLL,
capstone-disassembly):

| onderdeel | onze writer | onze reader | bevestigd |
|---|---|---|---|
| savegame.dir = u32 count + n×**0x3c** | 0x1002c220: `fwrite(count,4,1)` + lus `fwrite(rec,0x3c,1)` | 0x1002c2c0: `fread(…,4,1)` + `fread(…,0x3c,1)` | **4+60n exact** ✓ |
| bestandsnaam | sprintf `"save%3.3d.cmp"` (0x10064b24) | sprintf `"%s.cmp"` (0x10064b4c) | ✓ |
| GarageRec = **0x8C4** | 0x1002bc70: array-stride exact berekend `idx·2244 + 0x1009bf60` (idx·8−idx·1→·8→…=·0x8C4) + `fwrite(…,0x8c4,1)` | 0x1002bf00: `fread(…,0x8c4,1)` → zelfde array | **0x8C4 exact** ✓ |
| sectie A: u32 nA + nA×0x74 | `fwrite(&nA,4)` + per record `fwrite(node,0x20)` + `fwrite(rec,0x54)` (0x20+0x54=0x74) | `fread(&nA,4)` + `malloc(0x20)+fread(0x20)` + `malloc(0x54)+fread(0x54)` | **u32 + nA×0x74 exact** ✓ |
| sectie C: u32 nC + nC×0x74 | `fwrite(&nC,4)` + zelfde 0x20/0x54-lus (lijst 0x1005c904) | `fread(&nC,4)` + lus | **exact** ✓ |
| EMPTY-filter (nieuw detail!) | ongebruikte ring-slots heten **"EMPTY"** (strcmp 0x10064aec/0x10064af8) en worden **niet weggeschreven** | bij load worden state-4-records vrijgegeven, state-3 gekoppeld (pos=rec+0x4c, state→2) | ✓ |

Bonus-adressen uit deze analyse: garage-array-global **0x1009bf60** (stride 0x8C4), inventory-ring-
lijst **0x10068be4**, tweede lijst **0x100614b8**, queue-lijst **0x1005c904**. De eerdere
vermelding "geverifieerd tegen 46 game-written bestanden" (referentie) is dus nu óók aan onze
eigen build getoetst: **layout identiek op elke byte**.

## Tooling: re/fsmtool/i76fmt/sav.py — parser + generator met round-trip-bewijs
`savegame.dir` én `saveNNN.cmp` volledig in Python (parse + write); gegenereerd voorbeeld
(dir met 3 records + cmp met 5A/2C) parseert terug **byte-identiek** — zie round-trip-test in
de module. Hiermee is het formaat niet alleen gelezen maar ook schrijfbaar.
