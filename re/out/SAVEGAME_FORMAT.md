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
