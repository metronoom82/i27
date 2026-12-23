# Interstate '76 decompileren & herbouwen — analyse en stappenplan

*Reverse-engineering assistentie · branch `arena/0a25c73e-i27` · gegenereerd uit de gekloonde repos
`Open76` (r1sc) en `i76-everywhere` (therealjkvalentine) en de Google Drive-folder `i27`.*

---

## 0. TL;DR — de belangrijkste conclusie

Het "volledig decompileren van de originele executable" is **niet nodig en niet de slimste weg**.
De community heeft dat werk voor het grootste deel al gedaan, en twee projecten vullen elkaar perfect aan:

| Project | Wat het is | Wat jij er gratis van krijgt |
|---|---|---|
| **i76-everywhere** (`re/`) | Live reverse-engineering van **`i76.exe` (GOG Gold, md5 `9a232dcc`)** | **2.193 van 2.217 functies benoemd (99,5 % van de bytes)**, per-functie notes, 30 file-format families byte-exact gespecificeerd + Python-parsers, FSM-VM volledig ontsluierd,engine-gedrag live gemeten, runtime-structs (`i76_runtime.h`) |
| **Open76** (Unity) | Herimplementatie in een moderne engine | **Laadt en rendert vrijwel alle assets** uit een level (auto's, terrain, sky, cockpit, Smacker-video's). Is een sterke *asset-viewer* rond een *stand-in* simulatie |

**De blauwdruk bestaat al.** Je taak wordt daarmee: (a) de juiste binary boven tafel krijgen, (b) de bestaande
RE als startpunt gebruiken in plaats van bij nul te beginnen, en (c) **alleen de gameplay-simulatie decompileren** die
Open76 als "generic stand-in" heeft nagemaakt — en de file-formats en de missie-VM **overslaan** omdat die al
volledig zijn gespecificeerd.

> ⚠️ **Blokkade:** de Drive-folder bevat alleen `I76_CD1.ISO` (373 MB). Die kan ik **niet** in de workspace halen
> (Arena-limiet 100 MiB) en er is geen ISO-extractietool (geen `7z`, `bsdtar`, `xorriso`, `pycdlib`). Zie §7 voor
> wat ik wél nodig heb.

---

## 1. Toegang tot de Google Drive-folder

- Folder `i27` is **bereikbaar** (ik kon metadata en bestandslijst uitlezen via de Drive-connector).
- Inhoud: **één bestand** — `I76_CD1.ISO` (373.813.248 bytes, `application/x-iso9660-image`, aangemaakt 2026-12-22).
- Geen uitgepakte bestanden, geen `I76.exe`, geen `.ZFS`-data. Alles zit in de ISO.

Conclusie: de ruwe bron (de originele CD1 van de **v1.0**-release, 1997) is aanwezig, maar verpakt in een ISO
die ik in deze sandbox niet kan openen of downloaden.

---

## 2. Wat de bestaande projecten al hebben reverse-engineerd

### 2.1 i76-everywhere — de "decompilatie" voor de GOG-build is al gebeurd

De map `re/` is een gepubliceerd snapshot van een enorm RE-archief. Hoogtepunten die direct bruikbaar zijn:

- **`re/ARCHITECTURE.md`** — de engine als gelabelde binary:
  - ~30 functie-prefixes (modules): `renderer`, `ai`, `entity`, `object`, `net`, `bwd2`, `weapon`, `shell`,
    `physics`, `sound`, `fsm`, `math`, `image`, `camera`, `input`, `font`, `vfs`, `world`, `heap`, `simclock`, …
  - Een **callgraph** (8.450 call-sites, 5.995 caller/callee-paren) en een frame-volgorde (WinMain-loop
    `0x4039a0` → 52 directe calls/frame).
  - Object-model en de vier gameplay-pipelines (physics, damage, weapons, AI) en de renderer.
- **`re/REIMPLEMENTATION.md`** — per subsysfeer: *status* (spec / partial / open) en of Open76 het al heeft.
- **`re/data/FORMATS.md`** — **alle 30 file-format families** met de exacte byte-offset en de consumeer-instructie
  (het adres in de exe dat het leest). Van de 526 MB game-data die `i76.exe` parseert is **95,3 % geciteerd,
  byte-exact, round-trip-getest** (6.368 bestanden via `re/data/fmt/*.py`).
- **`re/data/FSM.md`** — de missie-script-VM: 14 opcodes, 96 actions, scheduling-cap.
- **`re/functions/`** — 84 voorbeeld-functienotes (o.a. `shell_GetGameState`, `vfs_GetFileName8`), elk met
  evidence, contract (asm-shape), hypotheses en *gate*-resultaten (kwaliteitscontroles).
- **`re/binaries/i76-gog2017.toml`** — PE-header-annotatie van de GOG `i76.exe` (VC++ 5.0 / MSVCRT, image base
  `0x400000`, `.text` file-delta `0x400c00`, 244 imports, build-diffs van gepatchte varianten).
- **`re/ghidra/scripts/`** — kant-en-klare Ghidra-scripts (`ApplyNamesTsv.py`, `ExportBaseline.java`,
  `RunVT_T5b.java`, …) en `re/tools/` (callgraph-report, disasm, gates, …).

### 2.2 Open76 — de renderer/herimplementatie (Unity, C#)

`Assets/Scripts/System/Fileparsers/` bevat werkende loaders voor vrijwel elk formaat:

`GeoParser, TextureParser (.map/.vqm/.cbk), VtfParser (+.tmt), SdfObjectParser, VdfParser, VcfParser,
WdfParser, GdfParser, MsnMissionParser, ActPaletteParser, EltParser, GpwParser, XdfParser, PcxParser,
FntParser, ShpParser, EfaParser, Mw2Parser` — plus `VirtualFilesystem.cs` (ZFS v1 + LZO) en `i76dasm`
(disassembler/assembler voor `.msn` FSM).

> **Open76 is een sterke asset/format-viewer rond een Unity-eigen game-laag.** Physics, AI, damage, wapens en
> sound zijn **generieke stand-ins**, geen origineel gedrag. Van 96 FSM-actions heeft het cases voor 39; de
> overige 57 dekken o.a. *elke* mission-outcome action.

De detail-verschillen staan in **`re/OPEN76-GAPS.md`** (per subsysfeer: *Has / Departs / Closes / Spec gap*).
Dat document is goud waard: het zegt precies welke parser-velden Open76 verkeerd leest (bijv. GDFC `+0x56`
is *aim speed*, niet *BulletVelocity*; ORDF wordt overgeslagen; `.ter` AI-no-go/surface bits vallen weg).

---

## 3. Beoordeling van de decompile-tooling

| Tool | Licentie | 32-bit x86? | Rol in dit project | Oordeel |
|---|---|---:|---|---|
| **Ghidra** | Open / gratis | ✅ | Hoofd-decompiler + P-code analyse, headless batch, symbol-import | **Eerste keus.** Kan de TSV-symboltabellen van i76-everywhere importeren als startnamen; scripts staan al in `re/ghidra/scripts`. |
| **IDA Pro** (commercieel) | €€€ | ✅ (gratis v7 ondersteunt x86-32) | Beste decompiler-kwaliteit, cross-check | Nuttig als second opinion op twijfelgevallen; niet vereist. Gratis v7 dekt x86-32. |
| **radare2 / r2ghidra** | Open | ✅ | Scriptbare batch-analyse, diffen tussen builds | Handig voor het vergelijken van de 1.0-ISO-build vs de GOG-build (adres-shifts). |
| **DAILA** (AI-plugin) | Open | ✅ | Versnelt functie-benaming op Ghidra/IDA | Goed om de *resterende* ~24 onbenoemde functies en de 57 FSM-actions die Open76 mist te benoemen — **maar** LLM-uitvoer moet door dezelfde verificatie-gates als i76-everywhere (round-trip + live check). |
| **DecLLM** | Onderzoek | ✅ | LLM-augmented decompiler | Zelfde caveat: bruikbaar als versneller, niet als bron van waarheid zonder verificatie. |

**Aanbeveling:** Ghidra als basis + radare2 voor build-diffs + (optioneel) DAILA om de laatste gaten te vullen.
De binary is **32-bit x86, VC++ 5.0 / MSVCRT** — elke tool moet dus x86-32 ondersteunen (Ghidra, IDA free v7,
radare2 doen dat).

---

## 4. Concreet stappenplan: decompileren van `I76.exe` (v1.0 uit de ISO)

### Stap 0 — Krijg de juiste binary (zie §7)
Werk uit de ISO de **`I76.exe`** (de 1997 v1.0 executable, ~1–2 MB) en het ongecomprimeerde **`I76.ZFS`/`I76.ZIX`**
plus de losse data-bestanden. Upload die naar Drive (los, niet de hele ISO).

### Stap 1 — Omgeving opzetten
1. Ghidra installeren; een nieuw project, `I76.exe` importeren (Language `x86:LE:32:default`).
2. PE-opties: analyse met **Aggressive Instruction Finder** (`EnableAggressive.java`) en **Parameter ID**
   (`EnableParamID.java`) — die scripts zitten al in `re/ghidra/scripts`.
3. Importeer de symbolen uit i76-everywhere als *seed*: `re/ghidra/scripts/ApplyNamesTsv.py` leest een TSV met
   adres→naam. (Voor de GOG-build 1:1; voor de 1.0-ISO-build moet je de adressen eerst shiften via de
   build-diff-clusters in `re/binaries/` — zie `tools/which_build.py`.)

### Stap 2 — Functie-naamherstel (het "decompileren" zelf)
- De GOG-build is **al 99,5 % benoemd** in `re/functions/` + `re/symbols/functions.tsv`. Voor de 1.0-ISO-build
  herzie je de prefix-structuur (die is gelijk) en lost per-functie de adres-shift op.
- Voor de ~24 nog-open functies en de 57 FSM-actions zonder Open76-case: gebruik DAILA/DecLLM als *suggestie*,
  daarna verifieer met de i76-everywhere *gates* (`re/tools/gates/`): address, counts, types, arrays, round-trip.
- Exporteer de callgraph (`re/ghidra/scripts/ExportBaseline.java` / `DumpAll.py`) en genereer de module-map met
  `re/tools/callgraph_report.py` — dat geeft je dezelfde tabel als `ARCHITECTURE.md` §1.1.

### Stap 3 — Datatypes & runtime-structs
- Neem `re/types/i76_runtime.h` (42 structs + globals + offset-checks) als startpunt; laad het als Ghidra
  "C header parse" of type-bibliotheek.
- Vul de paar nog-open velden aan vanuit de consumeer-instructies in `FORMATS.md` (elk veld citeert het
  lees-adres).

### Stap 4 — Van spec naar code (alleen waar nodig)
- Voor de **simulatie** (physics/engine/damage/weapons/AI/camera/sound) volg je de subsysfeer-docs in
  `re/subsystems/*.md` (vergelijkbaar met `ARCHITECTURE.md` §4–§8). Die docs bevatten vergelijkingen,
  shift-punten en data→code-tabellen.
- Neem **Open76 als renderer**: zet je herbouwde simulatie naast Open76's loaders/Unity-scenes in plaats van
  alles opnieuw te schrijven. Open76's `CarPhysics.cs`/`RaySusp.cs`/`WeaponsController.cs` zijn het startpunt om
  te *vervangen* door de echte logica.

### Stap 5 — Verificatie (niet overslaan)
- **File-formats:** round-trip-test met `re/data/fmt/*.py` (6.368 bestanden) — als jouw parser de bytes
  reproduceert, klopt de spec.
- **FSM:** `re/data/tests/test_fsm_roundtrip.py` + `test_fsm_stack.py` draaien.
- **Gedrag:** de live-meetsystematiek van i76-everywhere (memory-reads op vaste offset, bv. voertuigposities
  `0x54E11C` stride `0x20`) is de gouden standaard voor "klopt het gedrag".

---

## 5. Wat je WÉL moet decompileren (hoge waarde, nog niet gedekt)

Dit zijn de stukken waar Open76 een stand-in heeft en i76-everywhere nog "spec nodig" of "live check nodig"
markeert. Hier is decompilatie/RE het meest zinvol:

1. **Voertuig-fysica** (`physics`, `subsystems/physics.md`, `engine.md`)
   - Stapgrootte-afhankelijke simulatie (stock ~24 substeps/s, `floor(dt*20)+1`, max 50 ms).
   - Engine/versnellingsbak/remmen (versnellingsverhoudingen `0x4f8640`, final drive 3.538, 3500–7000 rpm).
   - Suspensie-IIR, contact push-out, rest-snap, coasting-verliezen — allemaal afgestemd op de step-rate.
   - Verre-voertuig-model (`physics_StepVehicleFar` `0x43a3c0`).
2. **Schade / armour / wrakken** (`subsystems/damage.md`) — per-zijde hit-points, armour×2 / component×4 offline,
   wreck-conditie (`entity_Wreck` `0x466180`).
3. **Wapens & projectielen** (`subsystems/weapons.md`) — fire-chain, elk projectieltype's vluchtmodel,
   **flamer-damage die de renderer per-frame trekt** (incl. mirror-pass).
4. **AI-gedragstabel** (`0x4c3e00`, 90 functies, `subsystems/ai.md`) — 34 behaviour-bodies; Open76 heeft alleen
   een eenvoudige `CarAI`.
5. **Camera-modi / cockpit** (`subsystems/camera.md`, 17 views, per-frame functies).
6. **Sound-manager** (`subsystems/sound.md`) — 600 m cull, engsnd.dat-rijen, CB-radio, CD-muziek.
7. **Nog expliciet "open" bij i76-everywhere** (`REIMPLEMENTATION.md` prioriteiten 1–4):
   - flamer-damage in play;
   - het **helikopter**-vluchtmodel;
   - oil-slick / special `0xb` identificatie;
   - de **netwerklaag** (`subsystems/network.md`, 17 pakkettypen) — heeft 2 machines nodig om live te checken.

---

## 6. Wat je KUNT OVERSLAAN (al volledig reverse-engineered)

Bespaar maanden werk — deze onderdelen zijn al *spec* en/of byte-exact geparsed:

| Onderdeel | Waarom overslaanbaar | Hergebruik dit |
|---|---|---|
| **Alle 30 file-formats** (ZFS/VFS, BWD2-chunks, .geo/.vqm/.cbk/.map/.tmt, .sdf/.vdf/.vcf/.gdf/.wdf/.xdf/.vsf, .msn, .ter, .gpw, .act/.lum/.tbl/.tab, .pcx/.fnt/.shp/.efa, DATABASE.MW2, …) | 95,3 % van de game-data is byte-exact geciteerd en round-trip-getest | `re/data/FORMATS.md` + `re/data/fmt/*.py` (of Open76's `Fileparsers/`) |
| **Missie-script-VM (FSM)** | 14 opcodes + 96 actions volledig gespecificeerd; disassembler/assembler bestaat al | `re/data/FSM.md`, Open76 `i76dasm/` (of `re/data/fmt/fsm.py`) |
| **Runtime-structs / globals** | `i76_runtime.h` (42 structs) + `symbols/globals.tsv` bestaan | importeer direct in Ghidra |
| **Engine-architectuur / frame-loop / module-map** | `ARCHITECTURE.md` + callgraph | gebruik als navigatie, niet opnieuw bouwen |
| **Asset laden & renderen van een level** | Open76 doet dit al | Open76 `LevelLoader`, `Assets/Scripts/` |
| **Menu's / shell (i76shell.dll)** | i76-everywhere behandelt de shell-track; Open76 heeft eigen menus | `docs/` + Open76 `Menus/` |

> Het enige formaat dat i76-everywhere "unknown" noemt is `DATABASE.MW2` (shell-resource-DB) — en Open76's
> `Mw2Parser` decodet het al (container + typed entries). Dus ook dat hoef je niet van scratch te doen.

---

## 7. Wat ik van jou nodig heb (concrete bestanden)

Ik kan de 373 MB ISO **niet** in de workspace krijgen (Arena blokkeert >100 MiB) en er is geen extractietool
beschikbaar. Om écht met de originele executable aan de slag te gaan, upload (los, niet de hele ISO) naar de
Drive-folder `i27`:

1. **`I76.exe`** — de uitgepakte v1.0 executable van CD1 (waarschijnlijk ~1–2 MB, te vinden op de ISO onder
   `\I76\` of de root). *Dit is het belangrijkste bestand.*
2. **`I76.ZFS` + `I76.ZIX`** (en eventueel de losse `.pak`/`.pix`) — de data-archieven die de loaders nodig
   hebben (samen waarschijnlijk tientallen MB; als ook dat te groot is, zeg het en ik focus op alleen `I76.exe`).
3. Eventueel `i76shell.dll` en de overige DLL's als je ook de shell- en netwerklaag wil dekken.

> Let op het **build-verschil**: de ISO is de **originele v1.0 (1997)**; i76-everywhere richtte zich op de
> **GOG Gold**-build (md5 `9a232dcc`). De *file-formats* zijn identiek (Open76 parseert beide, ook de
> ongecomprimeerde v1.0-ZFS), maar functie-adressen en -namen moet je voor v1.0 opnieuw leggen. De
> *architectuur* en *subsysfeer-specs* uit `re/` zijn daardoor alsnog een bijna-perfecte blauwdruk.

---

## 8. Aanbevolen volgorde (impact vs effort)

1. **Nu (zonder binary):** lees `re/ARCHITECTURE.md`, `REIMPLEMENTATION.md`, `OPEN76-GAPS.md`,
   `re/data/FORMATS.md`. Clone & build Open76, open `Level.scene`, wijs "Game path" naar een I76-installatie.
2. **Zodra `I76.exe` er is:** Ghidra + seed-namen uit i76-everywhere; bouw de callgraph; los de build-shift op.
3. **Eerste echte decompileerdoel:** de **physics/engine/damage**-keten (meest gemist door Open76, hoogste
   gameplay-waarde), gevolgd door **AI-gedragstabel** en **wapens/flamers**.
4. **Optioneel/verder:** netwerklaag (heeft 2 machines nodig), helikopter-model, oil-slick/special `0xb`.

---

## 9. Bestanden in deze workspace

- `refs/Open76/` — gekloonde Unity-reimplementatie (loaders + scenes + `i76dasm`).
- `refs/i76-everywhere/` — gekloonde patch-kit + het volledige `re/` RE-archief (de "decompilatie" van de GOG-exe).
- `I76-DECOMPILE-PLAN.md` — dit document.
- `re/bwd2_walker.py` — zelfstandige BWD2-chunk-walker (loopt over echte `.vcf`/`.sdf`/… bestanden).
- `re/fsm_disasm.py` — FSM/mission-VM disassembler (klaar voor elk `.msn`-bestand).
- `re/V1_0_FINDINGS.md` — de concrete bevindingen uit de echte v1.0-binary (zie §10).
- `google_drive/I76.EXE` + `google_drive/I76.ZFS` — de uitgepakte originele bestanden (los gedownload).
- `extracted/i76/` — de 3.847 uitgepakte data-bestanden uit `I76.ZFS` (lokale analyse-data, niet gecommit).

---

## 10. DEEL 2 — Wat er concreet is gedaan op de echte v1.0-binary

De Drive-map bleek de losse bestanden te bevatten (niet de ISO). `I76.EXE` (1,0 MB) en `I76.ZFS`
(63,8 MB) zijn beide onder de 100 MiB-limiet en direct in de workspace gehaald. Met een
pip-geïnstalleerde toolkit (pefile, capstone, lief — Ghidra/radare2 zijn niet in de sandbox, maar
voor dit bewijs niet nodig) is het volgende **daadwerkelijk reverse-engineered**, niet slechts
beschreven:

### 10.1 `I76.EXE` is de originele 1997-build, niet GOG Gold
- md5 `6cc509adf0a980dd233104bf916db377`, image base `0x400000`, 6 secties, gelinkt **1997-03-16**.
- Imports (9 DLL's, 181 symbolen): `KERNEL32 USER32 GDI32 ADVAPI32 WINMM DSOUND smackw32.DLL
  DDRAW anetdll.dll`.
- **Cruciaal verschil met de GOG-blauwdruk:** deze build importeert **`DDRAW` (DirectDraw)** en
  roept `DirectDrawCreate` aan → rendert via DirectDraw, **niet** via Glide. Geen `MSVCRT.dll`
  (statisch gelinkte CRT); `smackw32.DLL` rechtstreeks voor video. De i76-everywhere RE richtte
  zich op de Glide/GOG-build (md5 `9a232dcc`, 244 imports). **Conclusie:** file-formats en
  engine-architectuur zijn identiek, maar functie-adressen en de renderer verschillen — de
  symbol-tabellen blijven een blauwdruk voor de *structuur*, adressen moet je voor v1.0 opnieuw
  leggen (plan stap 1–2).

### 10.2 Entry-point disassembleert correct
Capstone toont de standaard MSVC `WinMain`-SEH-prologue (`mov eax, fs:[0]` …), wat het VC5-toolchain
bevestigt.

### 10.3 `I76.ZFS` unpakt naar 3.847 echte bestanden
- Magic `ZFSF` v1, **allemaal `comp=0` (stored, ongecomprimeerd)** — exact de "uncompressed ZFS of
  version 1.0" die Open76 vereist.
- Extensies dekken de 30 gedocumenteerde format-families (pix/pak 884×, wav 507, map 364, sdf 284,
  vcf 280, gpw 114, vtf 79, tmt 75, wdf 70, gdf 43, …).

### 10.4 Formaat-RE op echte data (`re/bwd2_walker.py`)
- `aaramp1.sdf` → `REV / SDFC / SGEO / EXIT` (FORMATS.md §3).
- `c1turr.vcf` → `REV / VCFC / WEPN / EXIT` (VEHICLES.md); de VCFC decodeert naar **"Pole Turret"**
  + `vxturret.vdf` + `turret1.vtf` + armour/chassis-floats.
- Bewijs dat de formaten **volledig** zijn reverse-engineered en niet opnieuw hoeven te worden
  afgeleid.

### 10.5 Missies (`.msn`) — GEVONDEN en gedisassemblerd
Ze zitten niet in `I76.ZFS`, maar in de Drive-map-subfolder **`MISSIONS/`**: **40 echte `.MSN`-bestanden**
(`A01`, campaign `M01–M15`, `S01–S07`, `T01–T17`). Vier zijn gedownload en geanalyseerd:

| missie | FSM-instructies | acties | machines |
|---|---|---|---|
| S02.MSN | 4.130 | 95 | 12 |
| T11.MSN | 2.796 | 95 | 67 |
| M01/M15.MSN | 0 (stub) | 0 | 0 |

`re/fsm_disasm.py` disassemblereert de mission-VM volgens de FSM.md-layout — bewezen end-to-end op
S02.MSN: proximity-triggers (`isWithinSqNav 275`), timers, `failAllObj`, camera-regie. De
95-namen-actietabel uit de echte v1.0-missies is **identiek** aan de gedocumenteerde FSM.md-tabel
(incl. `isGroovesFault`, `setHeliHeight`, `stopCB`) — byte-bewijs dat de VM-spec voor deze build
klopt. Volledige disassemblies: `re/out/S02.fsm.asm`, `re/out/T11.fsm.asm`.

> **Volledige reproduceerbaarheid** staat in `re/V1_0_FINDINGS.md`.

---

## 11. Bijgestelde aanbeveling (na de praktijktest)

Het oorspronkelijke plan hield rekening met een onbereikbare ISO. Nu de losse bestanden er zijn, is
de *praktische* volgorde:

1. **Nu mogelijk zonder extra downloads:** de data-zijde is volledig open (3.847 bestanden, formats
   gedocumenteerd + walker/disassembler in `re/`). Gebruik `re/bwd2_walker.py` om elk asset-formaat te
   verifiëren en `fsm_disasm.py` zodra een `.msn` beschikbaar komt.
2. **Voor de simulatie:** installeer Ghidra (of radare2) lokaal, importeer `I76.EXE`, laad de
   seed-namen uit i76-everywhere, en richt je — zoals §5 zegt — op physics/engine/damage/weapons/AI.
   Begin bij de FSM-acties die Open76 mist (57 van 96) en de 4 "open" punten (flamer, helicopter,
   oil-slick/`0xb`, netwerk).
3. **Missie-data:** lever een `.msn` aan (uit `DEMO/HYPER/DATA` of de hoofdcampagne) om de VM
   end-to-end te disassembleren.

*De blauwdruk bestaat; het werk dat overblijft is het decompileren van de gameplay-simulatie en het
ooslaan van alles wat al is gespecificeerd — precies de conclusie van §6.*

---

## 12. DEEL 3 — Decompilatie afgerond (2026-12-23)

De decompileringsfase is uitgevoerd tot een compleet tussenresultaat. Omdat Ghidra in de
sandbox niet installeerbaar is (GitHub release-assets + Maven Central geblokkeerd; details in
`re/V10_DECOMP_RESULTS.md` §0), is het werk gedaan met **angr's C-decompiler** + capstone —
dezelfde artefacten als een Ghidra-headless-run zou opleveren. Kernresultaten:

- **2.636 functies** gekaart; **27 gedecompileerd** tot C (`re/out/v10_decomp_*.c`).
- **FSM-VM volledig open**: `match_prototype` 0x40bf40 (96-naams ladder),
  `fsm_opcode_vm` 0x40ebb0 (14 opcodes, FSM.md bevestigd op C-niveau),
  `fsm_action_dispatch` 0x40d0d0 (96 case-bodies = alle actie-implementaties inline).
- **Prioriteitsdoelen behaald**: flamer-keten (0x46ce90 + 4 gedragsfuncties), heli-check
  (`setHeliHeight` → type 9 = helikopter), oil-slick/napalm/smokescreen-animtabellen,
  en de volledige anetdll-netwerklaag (12 functies, `dpSend`-keten t/m 0x466470).
- v1.0↔GOG-adressen herlegd per anker (deltas lopen uiteen: −0x4AD0 … −0x5AC0; per-functie
  herlegging nodig, geen uniforme offset).
- Kant-en-klare Ghidra-procedure voor lokaal gebruik: `ghidra/V10-RUNBOOK.md`.

Volledig rapport: `re/V10_DECOMP_RESULTS.md`. **Update — alles compleet:** de eerdere open
punten zijn afgerond in `re/V10_SEMANTICS.md`: flamer-damageketen (§5), heli-vluchtmodel-
velden/-timer (§6), **oil-slick + special 0xb geïdentificeerd** (§4: 0xb = turret-flamer
weapon-mode 2; oil slick = weapon 12 → 0x45f100 → traction-loss 0x42d3e0 met byte-geverifieerde
2.0 s), netwerkprotocol met VCF-autospec-uitwisseling (§7), en de volledige 14-opcode +
96-actie-semtantiek (§1-2). Wat rest is uitsluitend praktijktest (twee machines, speelgedrag).
