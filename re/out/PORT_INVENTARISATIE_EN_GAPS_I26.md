# Poortproject — Inventarisatie (A) + Gap-analyse tegen I26 (B) — 2026-12-23

Doel: bestaande I76-files poorten naar Godot via I26 (niet de exe porten). Dit rapport is de
feitelijke basis: wat we hebben, wat I26 al doet, en waar de echte gaten zitten. Alle paden
relatief aan /home/user/i27. I26 gekloend naar refs/i26 (github.com/vahokif/i26, master
2026-12-23).

## Analyse A — Inventarisatie van wat ik heb

### A1. Gedecompileerde output — lokaal aanwezig, niets hoeft geüpload
- **218 angr-decompilatiebestanden** (pseudocode) in `re/out/v10_decomp_*.c` — geëxporteerd,
  niet "in Ghidra" (Ghidra/IDA waren niet beschikbaar; angr + capstone gebruikt).
- Daarnaast tientallen gerichte capstone-disassemblies (o.a. I76SHELL.DLL-writers/readers,
  TMPackDataBaseObj, font-renderer) vastgelegd in `re/out/*.md` met adres+regel-citaties.
- Dekking = de gameplay-kern: schade, wapens, AI, fysica, missie-FSM, voertuigladen, camera's,
  specials, multiplayer, ZFS, sim-tick, geluid, Smacker. **Het zijn hotspots, geen volledige
  pseudocode van de hele exe** — maar voor de poort-doelstelling (naslag bij gedrag) dekt het
  precies de juiste functies; ontbrekende details zijn gericht bij te decompileren (adressen
  zijn bekend en gedocumenteerd).

### A2. Binaries-tabel
| binary | functies geanalyseerd | symbolen/strings | opmerkingen |
|---|---|---|---|
| `I76.EXE` | 218 (angr, `.c` geëxporteerd) + losse capstone-sweeps | strings ja (foutmeldingen, bestandsnamen als "Opponent vehicle file not found…"); géén debug-symbolen (retail, geen PDB); MSVC-RTTI/klasse-namen aanwezig | hoofdexe; gameplay-kern gedekt (damage_apply 0x46f170, wpn_*, ai_*, phys_*, fsm_opcode_vm, vehicle_load 0x407070, sim_tick, …) |
| `I76SHELL.DLL` | ~20 functies gedisassembleerd + volledige .text-scan | strings ja ("DATABASE.MW2", "savegame.dir", "save%3.3d.cmp", "EMPTY"); geen symbolen | garage/shell; TMPackDataBaseObj, font-renderer, savegame-writers 0x1002bc70/0x1002c220 + readers 0x1002bf00/0x1002c2c0 geverifieerd |
| `I76EDIT.EXE`, `MOVIE.EXE`, `REGISTER.EXE`, `SPLASH.EXE`, `UNINST.EXE` | 0 (niet geanalyseerd) | — | hulpprogramma's (level-editor, speler, setup); voor de poort niet nodig |
| drivers | n.v.t. | — | **corpus bevat geen .drv/.vxd**; spel gebruikt alleen `I76SHELL.DLL`; FFB (`i7_SFRCE.DLL`) en Smacker-DLL's niet in corpus |

### A3. Uitgepakte databestanden per categorie (niets zit nog in een ISO)
| categorie | omvang | locatie | opmerkingen |
|---|---|---|---|
| Missies (levels) | **40 unieke** .MSN+.TER-paren | `extracted/cd2_iso/MISSIONS/` (+4 duplicaten op Drive) | exact de Gold-set: campagne A01+T01–T17 (18), melee-arena's M01–M15 (15), scenarios S01–S07 (7) — geverifieerd tegen I26's `MissionTitles.cs:20-33` |
| Voertuigen | 280 .VCF, 34 .VDF, 70 .WDF, 43 .GDF, 23 .XDF, 79 .VTF, 1 .CDF (compnent.cdf), 7 .GEO | `extracted/i76/` (ZFS uitgepakt) | volledige keten .vcf→.vdf→.cdf→.wdf→.gdf→.xdf aanwezig |
| Scenery/objecten | 284 .SDF, 364 .MAP | `extracted/i76/` | |
| Textures/beeld | 884 .PIX + 884 .PAK, 75 .TMT, 23 .TBL, 23 .LUM, 23 .ACT, 27 .VQM | `extracted/i76/` | |
| Audio | 507 .WAV + 15 CD-audio-tracks | `extracted/i76/`, `extracted/cd2_audio/` | |
| Films (Smacker) | **29 .SMK** compleet (INT01–16, OUT…, ANG…, CREDF01, INTROF01) | `extracted/cd2_iso/CUTSCENE/` | zelfde 29 als de GOG-build (i76-everywhere MUSIC-TRACK-MAP.md:51) |
| Shell/database | DATABASE.MW2 → uitgepakt (32 backgrounds, 32 shapes, 7 fonts, 11 WAV) | `extracted/mw2db/`, `google_drive/` | |
| Executables/configs | I76.EXE, I76SHELL.DLL, I76EDIT.EXE, MOVIE.EXE, REGISTER.EXE, SPLASH.EXE, UNINST.EXE, I76.ZFS (63,8 MB) + I76MAX.ZIX/I76MIN.ZIX, I76CAR.DEF, INPUT.MAP, GAMEKEY.DEF, HELP.HLP, ~20 .LST/.CFG | `google_drive/` (73 losse bestanden) | 95/95 geclassificeerd in `re/out/loose_final_classification.md`; let op: enkele MW2-/HyperBlade-bestanden op Drive zijn **geen** I'76 (MW2-erfgoed, demo-docs) |
| **Ontbreekt** | **Nitro Pack volledig** (nitro.zfs, nitshell.dll, database.tvf, addon\SCENARIO.DAT, P01–P16-campagnemissies, .cbt/.cf2–.cf4/.rac-arena's) · **14 .frc** (FFB-effecten) · **i7_SFRCE.DLL** · savegames (runtime, horen er niet te zijn) · MULTICAR.DEF (nergens verscheept) | — | corpus = de **complete Interstate '76 Gold 1997** (2 CD's, volledig uitgepakt). Nitro is een eigen standalone-install (I26 `GameInstall.cs:22`: "Nitro is a standalone install: nitro.zfs (not I76.ZFS), nitshell.dll … database.tvf"). In onze I76.ZFS staan wél 14 p01–p05 palet/lum/tbl-bestanden zonder bijbehorende P-missies (vermoedelijk dode restanten, zelfde patroon als de bewezen dode data in DATABASE.MW2) |

### A4. Heeft I26/i76-everywhere al een parser of spec per categorie?
| categorie | i76-everywhere (spec) | I26 (code) |
|---|---|---|
| Missies (MSN/TER, BWD2) | FORMATS.md + FORMATS-tables.md (veld-voor-veld, exe-adressen) | ✅ `src/I76.Formats/Mission/*` (MissionFile, Terrain, SurfaceTable, WorldSettings, MapFileSet) |
| Voertuigen (.vcf/.vdf/.wdf/.gdf/.xdf/.cdf) | VEHICLES.md + FORMATS-tables.md | ✅ `src/I76.Formats/Bwd2/Bwd2.cs:84-119` (VCFC/VTFC/WDFC/VDFC/GDFC/XDFC, VLOC/HLOC/VGEO/WGEO/SGEO/SOBJ) |
| Scenery (.sdf/.geo) | FORMATS.md; onze V10_RAWFORMATS.md | ✅ Bwd2.cs (SDFC/SGEO/OGEO/…) + Geo/GeoMesh.cs |
| Textures (.map/.tmt/.pix/.pak/.act/.lum/.tbl) | FORMATS.md | ✅ `src/I76.Formats/Imaging/*` (TmtMaterial, CarPaint, Textures, SoftwarePalette, LumaTable) |
| Audio (.wav, CD-muziek) | MUSIC-TRACK-MAP.md, SOUND-HD-PACK.md | ✅ `src/I76.Formats/Audio/*` (AudioPack, MissionMusic, SoundFiles) |
| Films (.smk) | exe-kant gedocumenteerd | ✅ `src/I76.Formats/Video/Smacker.cs` — eigen Smacker-decoder |
| Shell/database (DATABASE.MW2) | FORMATS.md §11 | ✅ `src/I76.Formats/Shell/ShellDatabase.cs` |
| Savegames (saveNNN.cmp, savegame.dir, I76PLYR.DEF) | SAVE-FORMAT-GAPS.md | ✅ `src/I76.Formats/Save/OriginalSave.cs` — leest én schrijft het originele formaat |
| Input (.map/.cfg/.frc) | FORMATS.md | ✅ `src/I76.Formats/Input/*` (InputMapFile, Frc.cs, BindingTable) |
| Archief (ZFS/ZIX/LZO) | FORMATS.md | ✅ `src/I76.Formats/Vfs/*` (ZfsArchive, ZixIndex, Lzo) |
| Cockpit (.elt), missie-FSM | onze FSM_SPEC.md (40/40) | ✅ `Cockpit/EltLayout.cs`, `Fsm/*` (disassembler, compiler, YAML, schema) |
| **Conclusie** | specs compleet | **voor élke categorie een parser aanwezig**; onze eigen parsers (`re/fsmtool/i76fmt/`) zijn de derde, onafhankelijke implementatie (round-trip-bewezen) |

## Analyse B — Gap-analyse tegen I26

### B1. Wat I26 is (gelezen: codebase + CHANGELOG)
Godot-4.7/.NET 8-herbouw van Interstate '76, **GNU GPL v3, broncode publiek** (was in okt
2026 nog niet open — ons PRIOR-ART-I26-doc is op dat punt achterhaald). 1.281 C#-bestanden:
`src/I76.Formats`, `I76.Sim`, `I76.Net`, `I76.Server`, `I76.Editor` + Godot-project in `game/`
(279 game-scripts). Laatste release 0.13.0 (21 nov 2026, netwerkprotocol 26). CHARTER.md:
"Faithful by default. Behaviour matches the original executable… Measured, not assumed.
Simulation code is accepted when it reproduces traces recorded from the real game."
Ontwikkelaars werken samen met de i76-everywhere-auteur (@therealjkvalentine wordt in vrijwel
elke release-bedankt) — onze refs en I26 kennen elkaar dus al.

### B2. Systeem voor systeem
| systeem | status in I26 | bewijs (bestand + regel) |
|---|---|---|
| Voertuigfysica | **werkt** — geporteerd uit de originele exe, gemeten tegen de echte game | `src/I76.Sim/Vehicles/VehicleStep.cs:1-8` ("ported from the original game: drive and brake, commanded yaw rate, resistance, slope gravity, grip test, per-wheel forces, two-stage integration, airborne flight and landing; the collision response (C1); the suspension IIR and bump table (V4)"); `Heli.cs:1-6`; `Session/SimRate.cs:1-8` (tick op de originele k/2048-klok; 24/28 Hz-onderzoek) |
| Wapens | **werkt** | `src/I76.Sim/Weapons/Combat.cs:1` ("channel mask (1 ballistic, 2 explosive, 4 fire, 8 impact)" = exact onze ORDF-bits); `Armory.cs:1-4` ("the gizmo's numbers, the muzzle in vehicle space (HLOC ∘ GPOF), the fire-control timers and the weapon's own hit points"); `Formats/Bwd2/Weapons.cs` |
| Schade | **werkt** | `src/I76.Sim/Damage/DamageModel.cs` (913 r); `VehicleDamage.cs:1-4` ("the armour and chassis-reinforcement pools per zone, the 20 component slots, and the pick table rows the component loop draws from"); `Parts.cs` |
| Munitie | **werkt** | `Weapons/Armory.cs` (vuur-timers, ammo); `Trip/TripInventory.cs` (inventaris); CHANGELOG 0.13.0 ("a damaged weapon that can jam…") |
| AI | **werkt** — leest de tactics-tabel **uit de exe zélf** | `src/I76.Formats/Exe/TacticsTable.cs:1-6` ("its predicate (a code address in the executable it was read from…) the AI binds them to its own implementations"); `src/I76.Sim/Ai/*` (AiDriver, PathPlanner, RoadNetwork, TargetPredictor); `Missions/PtableTactics.cs` |
| Missies/triggers | **werkt** — FSM-VM compleet | `src/I76.Sim/Fsm/FsmVm.cs:1-5` ("every thread stepped once per frame in file order (FsmTick)… the 14 bytecode instructions; the original's script opcode handler for the game opcodes, by name"); `Formats/Fsm/*` (disassembler, compiler, YAML, schema); `Missions/Objectives.cs` |
| Campagne | **werkt** — incl. garage/voortgang | `src/I76.Sim/Trip/TripCar.cs:1-6` (VCFC-velden exact); `TripInventory.cs:1` (`PartState { Car=1, Van=2, Repair=3, Field=4 }` = exact onze PartRec-states); `Salvage.cs`, `PartsDatabase.cs`, `ChassisModel.cs` |
| Save/load | **werkt** — incl. originele savegames | `src/I76.Formats/Save/OriginalSave.cs:1-3` ("savegame.dir: u32 count, then count 60-byte records"); `:57-59` (`GarageSize = 0x8c4`, `0x8c4 + 8 + 0x74×(nA+nC)` = exact onze tegen de eigen writer/reader geverifieerde layout); `src/I76.Sim/Save/*` (CombatSave, FsmSave, VehicleSave, WorldSave, SessionSave, Checkpoints) |
| Multiplayer | **werkt** — eigen netcode, dedicated server, bots, coop | `src/I76.Net/*` (50 bestanden: Protocol, Snapshot, Prediction, HostMigration, Voice…); `src/I76.Server/*`; CHANGELOG 0.13.0 |
| **Samenvattend** | **geen enkel van de 9 systemen ontbreekt of staat op TODO** | 21 TODO/stub-hits in de hele codebase zijn allemaal niet-functioneel (weg-"stubs", GOG-installer-"stubs") |

### B3. De échte gaten — en de koppeling aan onze decompilatie
**1. `Unk_`-velden (36 stuks).** I26's CHARTER §3: "Fields whose meaning is not established
keep their offset as their name (Unk_0x38)". Onze RE beantwoordt hier direct een deel van:
| I26-veld | bewijs in I26 | onze RE-antwoord |
|---|---|---|
| `PlacedObject.Unk_0x38` | `Formats/Mission/MissionFile.cs:12-13` ("OBJ payload from 0x38 to 0x5b: not yet mapped") | **`bounds` (u8[36])** — alleen gelezen bij snap==0, ODEF geeft altijd snap=1 → **ongebruikt**; adressen 0x4b8337 (snap==0-pad), 0x4b7b96 (ODEF `push 1`) [FORMATS-tables.md §ODEF/OBJ] |
| `WorldSettings.Unk_0x137` | `Mission/WorldSettings.cs:24` ("+0x137 as a float (600 in every campaign mission)") | **`far_clip` i32** — `fild [hdr+0x13f]` → 0x4c271c, clamp 100..100000, alleen gebruikt bij optie 0x654b8a, anders 150 |
| `SurfaceRow.Unk_0x0c` | `Mission/SurfaceTable.cs:6` ("read by nothing (0 in every stock map)") | **bevestigd + bewezen**: geen accessor, geen xref naar 0x64422c → definitief dode data |
| `OriginalSave.Unk_0x864` | `Formats/Save/OriginalSave.cs:81` | 13×u32, waarden 2,4,1,2,5,2,1,1,3,1,1… — "slot classes" (data-evidence; betekenis **niet** code-bewezen — i76-everywhere SAVE-FORMAT-GAPS.md noemt dit expliciet open punt #8) |
| **Gedeeld onbekend** | `OriginalSave.cs:46` (`Unk_0x42`, `Unk_0x68`), `Geo/GeoMesh.cs:9-55` (`Unk_0x00/0x04/0x1B/0x20/0x32`) | **door geen van drie projecten opgelost**: PartRec +0x42 (u32, 11 op turrets) + bytes +0x46..0x4D, PartRec +0x68 (u32, 0..3), GarageRec +0x864-betekenis, .geo-woorden (ons ".geo-woord +4" uit V10 = hun `Unk_0x04`). **Aangrijpingspunt in onze decompilatie**: de shell leest deze records voor de BUILD AND REPAIR-lijsten — I76SHELL.DLL (onze savegame-writers 0x1002bc70/0x1002bf00 en de PartRec-lezers in de shell-UI) zijn gericht verder te decompileren |

**2. Gedocumenteerde afwijkingen** (`docs/deviations.md`, 267 regels): bewuste verschillen,
elk achter een optie — o.a. eigen netcode i.p.v. ANET (1–32 spelers i.p.v. 1–8), bot-AI wijkt
deels af van het origineel, checkpoints/reconfigure-uitbreidingen, optionele moderne fysica
(`--modern-physics`, F7). Dit is geen ontbrekend systeem maar een keuzelijst.

**3. Niet vaststelbaar door ontbrekende bestanden** (eerlijk benoemd):
- **Nitro Pack-content ontbreekt volledig** — Nitro-missies (.msn/.cbt/.rac), `nitshell.dll`,
  `nitro.zfs`, `database.tvf`, `SCENARIO.DAT` zijn er niet; poorten van Nitro-content kan dus
  nog niet (I26 ondersteunt het wél).
- **Geen .frc-voorbeeldbestanden** en **geen i7_SFRCE.DLL** — FFB-internen niet vast te stellen
  (formaat wél round-trip-bewezen; exe-kant gedocumenteerd).
- **Geen savegame-voorbeelden** in het corpus (runtime-bestanden) — formaat wél geverifieerd
  tegen de eigen writers/readers in onze I76SHELL.DLL.
- **MULTICAR.DEF** is nergens verscheept — recordformaat wél 100% gereconstrueerd uit de code.

## Top-5 prioriteiten (impact × haalbaarheid voor solo-dev) + verticale slice per prioriteit

| # | prioriteit | impact | haalbaarheid | verticale slice (concreet testscenario) |
|---|---|---|---|---|
| 1 | **I26 draaiend krijgen met onze uitgepakte bestanden** | zeer hoog — dit ís het doel | zeer hoog — geen code schrijven | Bouw één installatiemap: `I76.ZFS` erin, `MISSIONS`→`missions\`, `CUTSCENE`→`cutscene\` (indeling volgens `GameInstall.cs:182-190`); start `godot --path game -- --install <map> --mission a01`; doorloop A01 + één T-missie inclusief briefing-film en CD-muziek |
| 2 | **Unk_-velden invullen in I26** (ODEF-bounds, far_clip, surface-pad) | hoog — slaat direct een gat in een levend project | hoog — onze docs bestaan al | Lever de drie bewezen velden aan als issue/PR bij I26 (hernoem `Unk_0x38`→Bounds, `Unk_0x137`→FarClip met de clamp/optie-semantiek, `Unk_0x0c`→Pad-unused met adresbewijs); toets hun round-trip-tests erop |
| 3 | **PartRec +0x42/+0x68 + GarageRec +0x864 oplossen** | middel/hoog — laatste echte formaat-gat dat álle drie projecten delen | middel — gerichte RE, adressen bekend | Decompileer de shell-onderdelenlijst-lezers in I76SHELL.DLL tot de drie velden naam en betekenis hebben; vastleggen in `re/out/SAVEGAME_FORMAT.md` en aanleveren bij I26 |
| 4 | **Schade/wapens-verificatie tegen de originele exe** | middel — leert de workflow decompilatie→gedrag→Godot | hoog — alles ligt gedocumenteerd | Eén wapen (50cal Machine Gun): vergelijk I26's schade-per-schot en vuursnelheid in één missie-scenario met onze formules (GDFC +0x2c, ORDF-bits 1/2/4/8, moeilijkheid 50/25/18 per hit); leg elk verschil vast |
| 5 | **Nitro Pack bemachtigen of het gat documenteren** | middel — opent de tweede helft van de content | middel — vergt aanschaf GOG Nitro Pack | Installeer Nitro naast onze Gold-data (`I76_NITRO_INSTALL`), verifieer dat P01 + één .cbt-arena laden in I26; documenteer daarna .cbt/.rac/SCENARIO.DAT in onze formaatdocs |

**Kernboodschap (anders dan het advies uitging):** I26 mist geen gameplay-systemen — het is
af, getrouw en zelf uit de originele disassembly opgebouwd. Onze decompilatie verschuift daarmee
van "bron om over te typen" naar **naslag om te verifiëren + het invullen van de `Unk_`-velden
die I26 expliciet openlaat** (hun CHARTER §3). Dat is precies de "woordenboek, geen
bouwtekening"-workflow uit het advies.
