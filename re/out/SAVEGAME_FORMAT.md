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
wapens ×4 **in registryvolgorde**, specials ×3; leeg = "Empty"); +0x7FC u32[8] **pantser in
tienden** F/R/L/achter + chassis F/R/L/achter; +0x81C u32 **pantser-spare** (nog niet verdeelde
punten; 0 in 44 onderzochte bestanden); +0x820 char[13] vdf (vppirnha.vdf); +0x82D char[13] vtf
(paint — vervangen = overschilderen); +0x83A wheel-wdf voor/midden/achter;
**+0x864 = u32 aantal wapen-mounts, +0x868+12i (i<count, max 4) = {u32 index, u32 kind, u32 class}**
— de wapen-loadout (2026-12-23 opgelost; zie `P6_GARAGEREC_MOUNTS_SUSPENSION.md` §1):
de telling = aantal Mr. Damage-records met type 6/7/8/11 (shell-herberekening 0x1001c710; de
game-bouwer 0x489cf0 schrijft de def-telling — met quirk naar record 0, gecorrigeerd door de
herberekening); `index` = 0..3 (lijst-itemwaarde in het loadoutscherm 0x10006c20); `kind` =
zijde-/positietype (3/4 = links/rechts bij handguns; 1/2 niet benoemd); `class` = VCF-mountklasse
(4 → registry-type 8 dropper, 6 → 9/10 handgun L/R, 3 → 11 [open], overige → 7 geweer-mount).
**Mr. Damage-types** (uit 44 echte game-geschreven saveNNN.cmp's, i76-everywhere-lab):
2 ENGINE, 3 SUSP, 4 BRAKE, 5 WHEEL (WHL FR/FL/MR/ML/BR/BL), 7 geweer-mount, 8 dropper-mount,
9/10 handgun rechts/links, 11 open, **12 SPECIAL** ('Structo Bmpr', 'NitrousOxide', …), 6 open.
(Let op: PartRec +0x3E heeft een ÁNDERE typetelling: 2 motor, 3 vering, 4 remmen, 5 wiel,
7 geweer, 8 dropper, 13 special.)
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

## Aanvulling 2026-12-23 (P6) — herkomst en afwezigheid

**Herkomst van de Mr. Damage-registry en de mount-entries**: de game-bouwer 0x489cf0 vult ze uit de
**geladen auto-def** (VCF-bestand, buffer esp+0x2c in 0x489cf0): de mount-records van de def (0xFC
bytes per mount; velden o.a. index/kind/class en x/y-woorden) worden gekopieerd naar +0x868+12i
respectievelijk naar de registry-records; de namen ("ENGINE", "SUSP", "BRAKE", "WHL FR"…"WHL BL",
de hardpoint-labels "PP1_GDB1"… en de uitgeruste-delen-namen) komen uit constanten/def-velden.
De damage-panel-coördinaten x/y van de registry-records komen dus uit het VCF.

**Wat NIET in de saves zit**: de schade-part-structs van de rijdende auto (hp/max/nominale waarden,
SuspensionPart.Unk_0x0c/0x10 etc.) zijn **pure runtimestaat** — de shell-saves bevatten alleen de
GarageRec + inventory + reparatiequeue. In onze 1997-exe worden de suspension-schadeschaal-floats
nergens blijvend weggeschreven en nergens gelezen (zie `P6_GARAGEREC_MOUNTS_SUSPENSION.md` §2).

## Kruisbevestigingen community-corpus — 2026-12-23 (voorbereiding poort)

Getoetst aan het i76-everywhere-savecorpus (44 game-geschreven `.cmp` + 13 campaign-bookmarks) en aan
I26's eigen lezers (`refs/i26/src/I76.Formats/Save/`). Alle onderstaande punten zijn bytes of code, geen interpretatie.

1. **`savegame.dir`-frame bevestigd én gecorrigeerd.** Het formaat `u32 count + count × 60B` (onze RE,
   `4+60n`) klopt op de byte. Maar echte bestanden bevatten **slack na het laatste record** (het corpus:
   92 B; `windows-20260906`: 36 B van een oude editor). **Het spel leest `count` records en negeert de
   rest** — I26's `OriginalSaveEntry.ReadDir` doet expliciet hetzelfde ("Bytes after the last record are
   ignored, as the original's reader stops at the count"). Onze eigen `sav.parse_dir` eiste voorheen een
   exacte grootte en zou echte bestanden hebben geweigerd; gerepareerd 2026-12-23 (assert → `>=`).
2. **State-veld-semantica van bookmark-records** (nieuw voor ons, drievoudig bevestigd): `state 1` = opgeslagen
   na een gewonnen missie → **speelt scene+1**; `state 8` = opgeslagen in de garage → **speelt de scene zoals
   geschreven**. I26 codeert dit letterlijk (`Plays => Scene + (State == 1 ? 1 : 0)`); i76-everywhere's README
   documenteert het als sandbox-geverifieerd; de bytes van de 13 bookmarks kloppen ermee (alle state=1).
3. **I26 leest de originele saves uit de installatiemap-root** (`OriginalSaveFolders`: `savegame.dir` +
   `saveNNN.cmp`, hoofdletterongevoelig, plus Windows-VirtualStore). Onze 13 echte bookmarks zijn daarom in
   `i76install/` geïnstalleerd → I26's "Import Saves" toont ze op het LOAD-bord (scene 2–16).
4. **Onze parser leest het volledige corpus**: 57/57 echte `.cmp`'s (GarageRec + secties A/C) en 13/13
   index-records — waarvan alle 57 een Picard Piranha, variant "Stock (Orange)", zijn.
5. **Elk part-record-offset klopt tussen ons en I26** — onze `part_info()` (`+0x0C conditie, +0x10 state,
   +0x20 naam, +0x3E type, +0x4E klasse, +0x5B def, +0x6C full, +0x70 gewicht`) en I26's `OriginalPart.Read`
   lezen exact dezelfde offsets uit hetzelfde 0x74-byte record. Twee velden die I26 nog `Unk_` noemde zijn
   bij ons opgelost: `+0x42` = **turret-klasse-vlag** (11 bij turret-wapens, 0 bij al het andere — 46
   bestanden, 28 wapentypes) en `+0x68` = **def-index binnen de partklasse** (bouwer-lusteller, 0x489516).
   Deze zijn toegevoegd aan batch #2 van de I26-bijdrage.
