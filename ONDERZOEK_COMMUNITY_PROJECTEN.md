# Onderzoek: acht GitHub-community-projecten voor de I76 → Godot/I26-poort

**Datum:** 2026-12-23 · **Onderzoeker:** RE-assistent (Arena Agent Mode)
**Doel van de opdracht:** vaststellen welke van de acht genoemde community-projecten het meeste opleveren voor het doel — I76-bestanden porteren naar Godot via I26 (C#, Godot 4.7 .NET), solo, met de originele binaries gedecompileerd en I76-data lokaal — en waarom.

## 0. Methode en eerlijkheidsverklaring

Alle acht repositories zijn gekloond en gelezen (bewijsbestanden staan lokaal onder `refs/i26`, `refs/Open76`, `refs/i76-everywhere` en `refs/research/{lcosbr-I26, rob518183-open76, joneqdaniel-Open76, Roanish-i76, manthedan-i76-webgpu}`). Metadata (sterren, forks, datums, licentie-velden) komt van de publieke GitHub-repository-API, opgehaald op 2026-12-23. Alle "wat werkt"-uitspraken zijn gebaseerd op de repo-inhoud zélf (README, docs, broncode, testbestanden), niet op de GitHub-beschrijving.

**Wat ik expliciet níét heb gedaan (en dus niet kan bevestigen):** geen enkel project is door mij gecompileerd of gedraaid — deze sandbox heeft geen Unity, geen .NET/NuGet en geen Emscripten. Waar ik "werkt" schrijf, is dat dus: "beweerd en onderbouwd door de repo zelf, met de genoemde bestanden als bewijs", niet "door mij zien werken". Waar iets niet vast te stellen is, staat dat apart vermeld (zie §5, en per project in het veld "Risico's"). Citaten verwijzen naar bestand en regel in de gekloonde repo; wie het wil nagaan, kan elke regel in de genoemde kloon terugvinden.

**Adres-waarschuwing die overal terugkomt:** meerdere projecten reverse-engineeren de **GOG/Nitro-pack-build** van `i76.exe`, niet de 1997-retail-exe die hier op de plank ligt. Onze eigen 1997-exe (`google_drive/I76.EXE`) heeft md5 `6cc509adf0a980dd233104bf916db377`; de specs van i76-everywhere richten zich op `i76.exe md5 9a232dcc` (`re/OPEN76-GAPS.md` regel 5). Adressen kloppen dus alleen per build; structuurkennis en formaten zijn wél overdraagbaar.

---

## 1. Overzicht in één oogopslag

| # | Project | Taal/engine | Licentie | Laatste activiteit | ★/forks | Relevantie voor dit doel |
|---|---|---|---|---|---|---|
| 1 | vahokif/I26 | C# / Godot | GPL-3.0 | 2026-12-23 (vandaag) | 84 / 8 | **Hoog** — dit ís de basis |
| 2 | therealjkvalentine/i76-everywhere | Python patchkit op origineel exe | MIT | 2026-11-05 | 24 / 0 | **Hoog** — volledigste publieke specs |
| 3 | Roanish/i76 | C / Vulkan (from scratch) | MIT (sinds 2026-11-22) | 2026-11-23 | 4 / 0 | **Hoog** — RE-woordenboek + fysica |
| 4 | rob518183/open76 | C# / Unity 6.6 | GPL-3.0 | 2026-11-01 | 3 / 1 | Midden — draagt Tony's formaatdoc |
| 5 | lcosbr/I26 | C# / Godot (fork van #1) | GPL-3.0 | 2026-11-04 (master) | 0 / 0 | Midden — cherry-pick bron |
| 6 | manthedan/i76-webgpu | C / WebGPU (fork van #3) | MIT + Roanish-grant + LGPL-deel | 2026-10-04 | 1 / 1 | Midden — formaatdoc + provenance |
| 7 | r1sc/Open76 | C# / Unity | GPL-3.0 | **2020-04-02 (dood, >6 jaar)** | 66 / 9 | Midden/laag — dode maar nuttige naslag |
| 8 | joneqdaniel/Open76 | C# / Unity (fork van #7) | GPL-3.0 | 2026-01-06 (~11,5 mnd stil) | 0 / 0 | Laag |

---

## 2. De acht projecten, elk met de tien gevraagde velden

### 2.1 vahokif/I26

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | vahokif/I26 — https://github.com/vahokif/I26 |
| **Engine/taal** | C# op Godot 4 (.NET). Projectstructuur: `src/{I76.Editor, I76.Formats, I76.Net, I76.Server, I76.Sim}` + `game/` + `tests/` (5 testprojecten) — eigen kloon `refs/i26/src` |
| **Licentie** | GPL-3.0 (`LICENSE` regel 1-2; README.md regel 37) |
| **Laatste activiteit** | Zeer actief: laatste commit `c799851` **2026-12-23** ("The last 20 runs' logs are kept…"), ~574 commits op master sinds 2026-09-30 (GitHub-API, Link-header bij `per_page=1`); versie 0.13.0 van 21 nov 2026 (`CHANGELOG.md` regel 3) |
| **Sterren/forks** | 84★ / 8 forks / 111 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | Volgens README: 1997-modus met F12 (r14), singleplayer-campagne/scenario's/auto-melee (r15), multiplayer met moderne netcode (r16), 3D-map-editor (r18), garage met overspuiten. Onderbouwing in repo: 1.282 bronbestanden, **527 testbestanden met 2.769 `[Fact]`/`[Theory]`-attributen** verdeeld over `I76.{Editor,Formats,Game,Net,Sim}.Tests`; 20 docs in `docs/` (o.a. `mission-scripts.md` 220 regels, `map-format-writing.md` 231 regels, `deviations.md`); 1 TODO/FIXME in de hele broncode. Nitro Pack wordt ondersteund (README r30). Niet zelf gedraaid (zie §0). |
| **Wat ontbreekt** | De 111 open issues zijn overwegend polish/verzoeken, geen kerngaten — voorbeelden: zichtbare kieren op beschadigde auto's (#311), bomen in Grape Vine (#308), "old bug from the original game… health bar turns white" (#295). Wel structureel: `docs/deviations.md` documenteert bewuste afwijkingen ("Rendering is modern by default… Gameplay and physics are faithful in both modes", r3-9). |
| **Relevantie** | **Hoog.** Dit is de poort waarop wordt voortgebouwd: de gebruiker heeft hier al 8 eigen patches op staan en twee bijdrage-batches klaar; het project is de enige complete, testgedekte I76-implementatie in C#/Godot. |
| **Herbruikbare artefacten** | De volledige broncode (parsers in `I76.Formats`, simulatie in `I76.Sim`); `docs/deviations.md` + `docs/mission-scripts.md` + `docs/map-format-writing.md` als schriftelijke RE-kennis; de 2.769 tests als ijkpunt voor eigen wijzigingen; **bewijs dat ons soort bijdrage welkom is**: commit `d01428e` (2026-12-10) "Descriptive names for fields whose meaning the code establishes, no behaviour change: … ExhaustBrake … GearLever … SpareArmour" — exact de praktijk van onze eigen Unk_-hernoemingen; en `CHANGELOG.md` regel 12 integreert community-werk ("thanks @lcosbr, #151", regel 7 bedankt @therealjkvalentine en @lcosbr). |
| **Risico's** | GPL-3.0: eigen Godot-werk dat hierop leunt, valt onder GPL bij doorgeven — prima zolang men dat weet. Verder geen inhoudelijke risico's; wél: snel bewegend project (~7 commits/dag), dus eigen patches moeten tegen actuele master gehouden worden (onze 8 patches zitten al in de working tree van `refs/i26`). |

### 2.2 therealjkvalentine/i76-everywhere

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | therealjkvalentine/i76-everywhere — https://github.com/therealjkvalentine/i76-everywhere |
| **Engine/taal** | Python/HTML patchkit die het **originele 1997-exe** van buitenaf repareert en uitbreidt (geen herimplementatie): "This kit runs the original 1997 executable and changes it from the outside" (README r44-45). Mappen o.a. `re/`, `docs/`, `shared/`, `lab/`, `deck/`, `mac/`, `tools/` |
| **Licentie** | **MIT** — `LICENSE` regel 1-3: "MIT License / Copyright (c) 2026 James Valentine". (De GitHub-API gaf "NOASSERTION", maar het LICENSE-bestand is gewone MIT; waarom de API dat niet herkent is niet vast te stellen.) |
| **Laatste activiteit** | Laatste push 2026-11-05 (~7 weken); patch kit **v0.8.1** uit (README r7); levend issueverkeer (64 open) |
| **Sterren/forks** | 24★ / 0 forks / 64 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | Volgens README: 120 fps i.p.v. 20 met originele timing, 2,3 km zichtsveld, breedbeeld, fixes voor Windows 11-startcrash/muis/menu/muziek, controllers + force feedback (README r22-34). **Voor ons relevanter:** de RE-map `re/` — "Re-implementation spec index" (`re/REIMPLEMENTATION.md` r1-3) die per systeem de spec-status geeft: "spec = enough to implement from; partial = the structure is mapped but constants or branches are open; open = not yet mapped". Concreet aanwezig: `re/data/FORMATS.md` (285 regels, "all 30 families" van bestandsformaten), `re/data/VEHICLES.md` (168r), `re/data/FSM.md` (279r, "14 opcodes, 96 actions"), `re/data/fmt/` (17 Python-parsers, "6,368 files round-trip byte-exact", `REIMPLEMENTATION.md` r13), 13 subsysteem-specs in `re/subsystems/` (~2.012 regels samen: `ai.md` 279r/34 gedragingen, `weapons.md` 194r, `damage.md` 210r, `engine.md` 191r, `camera.md` 146r/17 views, `renderer.md` 129r, `mission.md` 125r, `framerate.md` 194r, `simclock.md`, `sound.md`, `network.md`, `options.md`, `cheats.md`), en `re/functions/` met 40+ losse notitiebestanden per functieadres (bv. `0042d3d0.md` met genummerde bewijsregels E43546…). Daarnaast `docs/engine/` met 20+ documenten (5.545 regels totaal): o.a. `SAVE-FORMAT-GAPS.md`, `LEVEL-FORMAT.md` ("Decoded live from b01dojo.cbt"), `PARTS-REFERENCE.md` (218r), `WEAPON-STATS.md`, `HANDLING-MODEL.md`, `MEMORY-MAP-INDEX.md` (448r). En `shared/saves/` bevat 44 echte, door het spel geschreven `saveNNN.cmp`'s — dezelfde bestanden die wij in P6 al als fixture gebruikten. Niet zelf gedraaid (zie §0). |
| **Wat ontbreekt** | Cruciaal en expliciet door henzelf gedocumenteerd: `re/` is een **gedeeltelijke** snapshot. `re/README.md` regel 5-8: "Snapshot, not the working copy… **68 files are held back until scrubbed of decompiler names and tokens** (among them the original README.md, symbols/functions.tsv, shell/SCREENS.md, SAVE.md, FIXES.md)". Twee sleuteldocumenten waarnaar `REIMPLEMENTATION.md` verwijst, ontbreken daardoor daadwerkelijk in de kloon: `subsystems/physics.md` (bevestigd in `re/README.md` r25: "physics is held back") en `types/i76_runtime.h` (42 structs) — beiden afwezig in de directory-listing. Verder: "the scripts still contain `<home>\\...` paths and are Windows- and lab-specific; they will not run from here as-is" (`re/README.md` r14-15). |
| **Relevantie** | **Hoog.** Voor het doel (files → Godot via I26) is dit de volledigste publieke, systeem-voor-systeem uitgeschreven specificatie van wat het origineel doet — met een eerlijk statuswoord per systeem. Waar I26 de implementatie ís, is dit de beschrijving ernaast. |
| **Herbruikbare artefacten** | `re/REIMPLEMENTATION.md` + `re/OPEN76-GAPS.md` als checklist per systeem; `re/data/FORMATS.md` + `re/data/fmt/*.py` als kruiscontrole op I26's `I76.Formats`; `re/subsystems/*.md` als gedragsspecificatie (AI, wapens, schade, camera, renderer); `docs/engine/*` (met name `LEVEL-FORMAT.md`, `SAVE-FORMAT-GAPS.md`, `PARTS-REFERENCE.md`); `shared/saves/*.cmp` (44 echte saves) als testfixture voor onze eigen parsers; MIT-licentie dus vrij overneembaar mét naamsvermelding. |
| **Risico's** | (1) **Adressen zijn van een andere build**: de specs gaan over `i76.exe md5 9a232dcc` (`re/OPEN76-GAPS.md` r5); onze 1997-exe is md5 `6cc509adf0a980dd233104bf916db377` — adressen één-op-één overnemen mag dus niet, structuur/formaten wél. (2) De 68 "held back"-bestanden zijn niet publiek — met name de physics-spec en de runtime-struct-header ontbreken precies waar ze het meest opleveren. (3) De eigenaar is eerlijk over de status: `re/OPEN76-GAPS.md` r6 "Nothing was run and nothing was checked live" en r13 "Open76's constants are mostly its authors' guesses" — hun specs zijn dus ook deels theorie, geen ijzeren waarheid. (4) Hun lab-scripts draaien niet as-is (eigen README). |

### 2.3 Roanish/i76

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | Roanish/i76 — https://github.com/Roanish/i76 |
| **Engine/taal** | C met Vulkan-renderer, vanaf nul herschreven ("from-scratch rewrite"); eigen software-raster als ontwikkelpad. Structuur: `src/{engine,render,platform}`, `main.c`; o.a. `src/engine/vehsim.c` (857 regels), `fidelity.c/h`, `geomesh.c`, `gamestate.c` |
| **Licentie** | **MIT, maar pas sinds kort**: `LICENSE` ("MIT License / Copyright (c) 2026 Rowan Gazzard") is toegevoegd in commit `f0062ec` **2026-11-22** (`git log -- LICENSE`). Daarvóór publiceerde het project géén LICENSE-bestand — onafhankelijk bevestigd door manthedan's bewaarde toestemming (`manthedan-i76-webgpu/docs/legal/roanish-grant.md` r4-5: "This project forks Roanish/i76, which publishes no LICENSE file"). |
| **Laatste activiteit** | Laatste commit `e5b87d4` **2026-11-23** (git log); aangemaakt 2026-06-05 (GitHub-API) — ruim 6 maanden, doorlopend actief |
| **Sterren/forks** | 4★ / 0 forks / 1 open issue (GitHub-API 2026-12-23) |
| **Wat werkt** | README-status van 2026-11-22, "Rebuild progress: 30%, past Milestone 1 (Drivable)" (r20-22). Werkt volgens de eigen statustabel (r32-44): ZFS-archieflezer (LZO1X/LZO1Y + XOR-decryptie, r32), VFS + PIX/PAK, PCX/fonts/Smacker-video met geluid (r34), OEG-meshcache, missies/.sdf/terrain/roads/surfaces ("Terrain — exact height scale (12-bit × 0.1, bilinear)", r38), verlichting, .vcf/.vdf/.vtf/.wdf-voertuigbestanden, voertuigfysica "base model transcribed" (ground handling, 3-speed auto, sturen, grip per oppervlak, vering), input.map/gamekey.map, trackcam. Niet zelf gedraaid (zie §0). |
| **Wat ontbreekt** | Expliciet in de eigen tabel (r45-49): "Collisions — Not started (props, vehicles, drivable objects)", "Damage, weapons, AI — Not started", "Mission scripting — Not started", "Frontend / shell — Not started", "Audio — Not started (videos only)"; multiplayer is verklaard non-goal. De leest 10 bestanden uit de install (o.a. nitro.zix/zfs, miss8/N01.CBT+TER) en nog geen volledige campagne (README r100 e.v.). |
| **Relevantie** | **Hoog.** Niet als engine (het is C/Vulkan, geen Godot), maar als **RE-kennisbron**: het meest volledige openbare "woordenboek" van de engine-inhoud dat ik in deze acht ben tegengekomen, MIT-gelicenseerd, en met een expliciet systeem voor wat wél en niet bevestigd is. |
| **Herbruikbare artefacten** | `docs/REVERSING.md` — **2.062 regels** RE-documentatie met 111× "CONFIRMED" en 115× "???"-markeringen (eigen telling), incl.: entry points (r29-54), Key Globals-tabel met adressen (r56-126), game state machine (r151), meshcache-node-layout "fully confirmed" (r345) + acquire/release (r365-394), OEG-meshformaat "CONFIRMED & DECODED" (r443), missie/objectplaatsing (r628), VDF-chunkentabel (r739), **voertuigfysica-in kaart gebracht** (r1124-1370, incl. "Ground dynamics 004263a0 — transcription (2026-11-22, re-read with recovered params)", r1192) en de implementatie `src/engine/vehsim.c`; `docs/DEVIATIONS.md` (125 regels) — sjabloon voor het documenteren van afwijkingen van het origineel, mét `--legacy`-principe (r1-8); `docs/MODDING.md` (60r); gereedschap: `tools/zfs_dump` (list/extract/get), `smk_dump`, `asset_browser`, `ReapplyI76Renames.java` (Ghidra). |
| **Risico's** | (1) Ook hier: **GOG/Nitro-adressen** (hun entry `FUN_00431760`, hun bestanden heten nitro.zfs) — niet onze 1997-retail-exe; adressen dus alleen per build gebruiken. (2) MIT geldt pas vanaf 2026-11-22; code van daarvóór viel onder de informele toestemming die manthedan bewaarde — wie zeker wil zijn, neemt alleen uit de huidige stand. (3) De README-waarschuwing is van henzelf: "Progress is an estimate of the whole rebuild, not a measurement" (r22) — het is dus géén compleet spel (zie "Wat ontbreekt"). (4) Onze kloon is ondiep (`--depth 30`): het totale aantal commits en de vroegste historie zijn vanuit deze kloon **niet vast te stellen** (project bestaat volgens de API sinds 2026-06-05). |

### 2.4 rob518183/open76

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | rob518183/open76 — https://github.com/rob518183/open76 |
| **Engine/taal** | C# / Unity (geïmporteerd in Unity 6.6, commit `33caa9c`: "import in unity 6.6, still need to look at the render pipeline"). Inhoudelijke fork van r1sc/Open76 (bestandsvergelijking `diff -rq` toont dezelfde structuur + eigen toevoegingen) |
| **Licentie** | GPL-3.0 (`LICENSE`; README-eigen sectie "Licensed under the GPL version 3") |
| **Laatste activiteit** | Laatste commit `33caa9c` 2026-11-01 (~7 weken); repo aangemaakt 2025-12-30 (GitHub-API) |
| **Sterren/forks** | 3★ / 1 fork / 0 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | Erft wat r1sc/Open76 had (level parsen + renderen incl. auto's, missie-stackmachines deels, rijden + camera's) en voegt toe: versnellingen (`CurrentGear = 'D'` in `Assets/Scripts/CarSystems/CarPhysics.cs` regel 39, met regel 248/306 die de achteruit gebruiken), skid-trails (`RaySusp.cs` r15, 36-39), camera/sky-verbeteringen (commits `56cd855`), audio-herstructurering (`bfaf054`), tracer/projectiel-materials, en een kiesbare missie in de inspector (README "How do I run it?" stap 3). Niet zelf gedraaid (Unity niet beschikbaar, zie §0). |
| **Wat ontbreekt** | Zoals de originele README (die grotendeels is overgenomen) zelf zegt: "The simulation does not work yet… The car simulation needs a lot of work (engine simulation, gearbox, etc.)" — de fork begint dat gat te vullen (CurrentGear) maar is er niet. Render pipeline nog niet af ("still need to look at the render pipeline", commit `33caa9c`). 0 testbestanden in de hele repo; 9 TODO/FIXME. |
| **Relevantie** | **Midden.** Niet om de code (Unity, GPL-3, simulatie grotendeels afwezig) maar om één document dat deze fork als enige draagt: dat Tony's formaat-overzicht. |
| **Herbruikbare artefacten** | **`Notes/Filetypes_i76.md`** — 691 regels: "All the I76/Nitro On Disk Formats (That I Know About)" (versie 25/07/17), dat Tony's klassieke formaatdocument, hier in markdown + `Filetypes_i76.pdf` (beide aanwezig in `Notes/`); de 51-regels `CONTRIBUTING.md`; en de C#-voorbeelden van ZFS/VFS/GEO-parsing in `Assets/Scripts/`. |
| **Risico's** | GPL-3.0. Kleine gemeenschap (3★, 0 issues) — toekomst onzeker. En volgens i76-everywhere's analyse (`re/OPEN76-GAPS.md` r13) zijn "Open76's constants are mostly its authors' guesses" — dat geldt ook voor deze fork: overnemen als naslag, niet als waarheid. Niet vast te stellen: of er buiten GitHub nog ontwikkeling plaatsvindt. |

### 2.5 lcosbr/I26

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | lcosbr/I26 — https://github.com/lcosbr/I26 |
| **Engine/taal** | C# / Godot — GitHub-fork van vahokif/I26 (bevestigd via de compare-API) |
| **Licentie** | GPL-3.0 (`LICENSE` regel 1-2) |
| **Laatste activiteit** | Laatste commit op master `1a1f34f` 2026-11-04 ("Subtitles: fix poem sign-off lines from audio, add Nitro cutscene replacements…"); repo laatst gepusht 2026-11-12 (GitHub-API) |
| **Sterren/forks** | 0★ / 0 forks / 0 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | De fork bevat volgens de eigen commits: een complete **ondertitelings-pipeline** (Whisper.net-gebaseerd) met `src/I76.Formats/Subtitles/SubtitleLoader.cs` (281r) en `SubtitleTrack.cs` (228r), een CLI-generator `tools/I76.Subtitles/Program.cs` (983r), tests (`tests/I76.Formats.Tests/SubtitleTests.cs` 270r) — plus muis-opties (`src/I76.Sim/Views/MouseLook.cs` 96r + `MouseLookTests.cs` 96r), wapen-cycling via muiswiel (`Armory.cs`), Nitro-cockpit-profielen (`Cockpit.cs`-wijzigingen) en geheugen/verbeteringen in de map-editor. Omvang van het eigen werk t.o.v. het fork-punt (commit `32988ae`, 2026-11-01): **41 bestanden, +3.459/−146 regels** (`git diff --stat`). Niet zelf gedraaid (geen .NET in sandbox). |
| **Wat ontbreekt** | De fork is **525 commits achter** op vahokif/I26 en 20 vóór (GitHub compare-API: `ahead_by: 20, behind_by: 525, status: diverged`, merge-base 2026-11-01) — hij mist dus alles wat er sindsdien in I26 gebeurde. De kloon bevat 813 bronbestanden tegen 1.282 bij upstream en 262 testbestanden tegen 527. |
| **Relevantie** | **Midden.** Niet als basis (525 commits achter) maar als **cherry-pick-bron**: de 20 eigen commits zijn een afgebakende, van tests voorziene feature-set die upstream grotendeels niet heeft. |
| **Herbruikbare artefacten** | De subtitle-pipeline + CLI-generator + tests (Whisper-gebaseerd ondertitelen van cutscènes en missiedialoog); MouseLook/muis-opties; Nitro-cockpit-mapping. Bewijs dat upstream dit soort werk overneemt: `CHANGELOG.md` van vahokif/I26 regel 12 ("… Save Bookmark … (thanks @lcosbr, #151)") en regel 7 (dank aan @lcosbr) — hun checkpoint-werk ís al in 0.13.0 beland. |
| **Risico's** | GPL-3.0 (als fork van I26). Inhoudelijke divergentie: eigen commits zijn op 2026-11-01 afgesplitst, dus integratie vraagt aanpassing aan de huidige I26-stand. Niet vast te stellen: welke van de 20 commits inhoudelijk al (onder andere hashes) in upstream terechtkwamen — dát hun checkpoint-werk upstream kwam, is wél vast te stellen (CHANGELOG r12); de vergelijking is op hash gedaan, niet op inhoud. |

### 2.6 manthedan/i76-webgpu

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | manthedan/i76-webgpu — https://github.com/manthedan/i76-webgpu |
| **Engine/taal** | C + WebGPU, in de browser via Emscripten 6.0.5; verklaarde **fork van Roanish/i76** ("This project began as a fork of it", README credits) |
| **Licentie** | Drieledig en zorgvuldig gedocumenteerd (README r87 + `docs/legal/roanish-grant.md` + `THIRD-PARTY.md`): eigen bijdragen **MIT**; upstream-delen rusten op Roanish's vastgelegde toestemming ("Status: settled, not pending. The maintainer was asked directly — twice… to apply a formal licence, and declined while reaffirming permission", `roanish-grant.md` r10-12) — géén formele MIT op andermans code; vendored libsmacker is **LGPL-2.1-or-later**. (Let op: Roanish heeft sinds 2026-11-22 alsnog MIT, zie §2.3 — deze grant dateert van daarvóór.) |
| **Laatste activiteit** | Laatste commit `937fc4e` 2026-10-04 ("Sync from i76-web 0934faf", ~2,5 maand); aangemaakt 2026-09-16 |
| **Sterren/forks** | 1★ / 1 fork / 0 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | README r10-15: "The engine implements archive/mesh/terrain readers, driving, combat, mission logic, WebGPU and reference software renderers, local media decoding and a browser shell." Dus méér dan Roanish: er zijn `src/engine/{ai.c, combat.c, car.c, component.c, camera.c, …}` — combat en missielogica zitten er wél in. Geclaimde tests: `tools/check.sh` + LZO-decoder-tests + optionele tests tegen eigen gekochte bestanden (README "Tests and contributing"). Eerlijk over beperkingen: "Unfinished, source-only preview… P05/P06 browser qualification remains open; P06's experimental controls still fail all-five combat completion. Known arena and P01 active-WIN test failures remain unresolved" (r12). Niet zelf gedraaid (Emscripten niet beschikbaar, zie §0). |
| **Wat ontbreekt** | Volgens de eigen README: geen voltooide campagne ("the first playable-product target remains a Nitro Pack preview, not either complete campaign", r53-54); browser-shell-diagnose nog in opbouw; Firefox/Safari/mobile niet ondersteund. De privé-onderzoeksnotities zijn bewust níét meegepubliceerd (r66-68: "Private research notebooks… are intentionally absent"). |
| **Relevantie** | **Midden.** Als engine minder relevant (browser/WebGPU, niet Godot/.NET), maar twee documenten zijn direct bruikbaar: hun formaat-implementatiegids en hun provenance-discipline. |
| **Herbruikbare artefacten** | `docs/FORMATS.md` (294 regels) — een implementatiegids per formaat (ZIX-bronroutering r16-36, ZFS-archief r38-66 met exacte entry-layout `char name[16]; u32 data_offset; u32 index; u32 stored_size; u32 timestamp; u32 flags`, BWD2-chunkcontainers r68-82, missie/terrain r84, OEG-geometrie r114, geometry cache r142, FSM-image r170, images/textures r192, geluid/video r236, saves r248) met een expliciet betrouwbaarheidsregister: "'Observed,' 'inferred,' and 'port decision' are different levels of confidence" (r13-14) — een uitstekend sjabloon voor onze eigen formaatdocumentatie. `docs/PROVENANCE.md` (32r) — model voor hoe om te gaan met uit de exe gedecodeerde tabellen: hun AI-keuzetabel (`s_clsn_tbl`, 1.600 elementen) wordt toegeschreven aan `DAT_004c7138`/`FUN_00408ac0` (r13-18) en er is een vastgelegde "Owner decision (2026-10-01)": de tabel bewust laten staan, "This records a deliberate risk acceptance, not a legal conclusion" (r26-29). Ook `docs/ARCHITECTURE.md` (185r) en een Ghidra-toolkit (`tools/ghidra/`). |
| **Risico's** | (1) Licentiestapel: wie code overneemt, krijgt MIT-eigen-werk + Roanish-grant + LGPL-onderdelen — nauwkeurig uitzoeken per bestand. (2) De gedecodeerde tabellen zijn volgens henzelf juridisch niet uitgeklaard ("not legal advice, a clean-room claim, or clearance to publish", PROVENANCE.md r3) en door ons niet geverifieerd tegen onze binaries. (3) Ook hier GOG/Nitro-adressen (`DAT_004c7138` etc.). (4) Stilstaand sinds 2026-10-04 met 1 ster — kleine gemeenschap. |

### 2.7 r1sc/Open76 — **dood project, maar met nuttige code**

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | r1sc/Open76 — https://github.com/r1sc/Open76 |
| **Engine/taal** | C# / Unity ("engine reimplementation… on the Unity platform", README r3) |
| **Licentie** | GPL-3.0 (`LICENSE` regel 1-2; README r46) |
| **Laatste activiteit** | **Laatste commit 2020-04-02 — ruim 6 jaar geleden.** Dit is het enige project in de lijst dat expliciet onder "dood (2+ jaar geen commits)" valt. |
| **Sterren/forks** | 66★ / 9 forks / 13 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | Volgens de eigen README: "Parsing and rendering of pretty much everything contained in a level (including cars)" (r9); "The mission stack machines are now underway; Open76 can parse and run the stack machines. However, there's still a lot of machine actions that needs implementation" (r10). De C#-broncode telt **10.930 regels** (eigen meting over `Assets/Scripts/`). Niet zelf gedraaid (geen Unity, zie §0). |
| **Wat ontbreekt** | De eigen README is glashelder: "**The simulation does not work yet.** Driving around works as well as the various camera modes. The car simulation needs a lot of work (engine simulation, gearbox, etc.)" (r12). Nitro Pack: "seems to have a different mission file format, this needs to be investigated" (r22). 13 TODO/FIXME, **0 testbestanden**. En bovenal: geen ontwikkeling meer sinds 2020; de 13 open issues staan al jaren stil. |
| **Relevantie** | **Midden/laag — maar niet nul, juist omdat het dood is en tóch nuttige spullen bevat.** Voor het doel (Godot/I26) is de code zelf achterhaald (I26 is verder op vrijwel elk vlak), maar de format-documentatie in `Notes/` en de gedocumenteerde gap-analyse die i76-everywhere hierop baseerde, blijven bruikbaar. |
| **Herbruikbare artefacten** | `Notes/` met vier documenten: `cbk format.txt` (39 regels), `tmt.txt` (41r), `wloc.txt` (8r) en de map `hoppers guide` — vroege formaatnotities; `i76dasm/` (een disassembler-hulpmiddel, aanwezig in de root); de 10.930 regels C# als leesvoorbeeld voor hoe een ander ZFS/VFS/GEO/VDF parset (met de kanttekening uit `re/OPEN76-GAPS.md` r13 dat "Open76's constants are mostly its authors' guesses"). |
| **Risico's** | Dood sinds 2020-04-02: geen onderhoud, geen antwoord op issues, Unity-versie van toen. GPL-3.0. Constanten en gedrag zijn deels gegokt (bewijs: de hele bestaansreden van i76-everywhere's `OPEN76-GAPS.md`). Niet vast te stellen: of er ooit nog iets mee gebeurt — de laatste zes jaar wijzen van niet. |

### 2.8 joneqdaniel/Open76

| Veld | Waardebewijs |
|---|---|
| **Naam + URL** | joneqdaniel/Open76 — https://github.com/joneqdaniel/Open76 |
| **Engine/taal** | C# / Unity — fork/kopie van r1sc/Open76 (`diff -rq` toont dezelfde bestandenstructuur met eigen toevoegingen) |
| **Licentie** | GPL-3.0 (`LICENSE` aanwezig, identiek aan dat van r1sc) |
| **Laatste activiteit** | Laatste commit `1f44ec5` **2026-01-06** ("added basic projectile, trying to replicate original game") — ruim 11 maanden stil. Opmerkelijk en door mij niet te verklaren: de GitHub-API geeft `created_at: 2026-04-14` maar `pushed_at: 2026-01-06` — een pushdatum vóór de aanmaakdatum. **Niet vast te stellen** hoe dat zit. |
| **Sterren/forks** | 0★ / 0 forks / 0 open issues (GitHub-API 2026-12-23) |
| **Wat werkt** | De eigen commits sinds het fork-punt: Unity-import ("import with latest version of unity", `835ed54`), nieuw input-systeem (`e507ea4`), muziekspeler (`3716338`, bestand `Assets/Scripts/MusicPlayer.cs`, 66 regels), car spawn-fix (`3716338`), basis-projectiel (`1f44ec5`). De README is verder vrijwel gelijk aan die van r1sc/Open76. Niet zelf gedraaid (zie §0). |
| **Wat ontbreekt** | Alles wat r1sc/Open76 mist (simulatie, zie §2.7), plus een eigen bekend probleem in de commitgeschiedenis: `ff3969e` "**car still falls through the map, odd**" — niet opgelost in de laatste commit. 9 TODO/FIXME, 0 testbestanden, geen CONTRIBUTING.md. |
| **Relevantie** | **Laag.** De kleinste toegevoegde waarde van de acht: incrementele toevoegingen op een Unity-basis die zelf achterloopt, al ~11,5 maand stil, 0 sterren. Voor het Godot/I26-doel levert dit niets op wat niet beter elders staat. |
| **Herbruikbare artefacten** | Hooguit `Assets/Scripts/MusicPlayer.cs` (66r) als klein voorbeeld, en de projectiel-commit als leesvoer. Niets unieks vergeleken met de andere zeven. |
| **Risico's** | GPL-3.0; stilstaand; geen gemeenschap; het genoemde datum-verschil (pushed vóór created) is onverklaard. De gebruiker vroeg forks te negeren "tenzij ze wezenlijk afwijken" — deze wijkt **niet** wezenlijk af van r1sc/Open76; hij is hier volledigheidshalve opgenomen en verder afgeraden. |

---

## 3. Dode en stilstaande projecten — expliciet

De opdracht vroeg projecten met 2+ jaar zonder commits expliciet te benoemen als ze nuttige code bevatten:

- **r1sc/Open76 is dood** (laatste commit 2020-04-02, ruim 6 jaar) **maar bevat nuttige artefacten**: de vier formaatnotities in `Notes/` (`cbk format.txt`, `tmt.txt`, `wloc.txt`, `hoppers guide`), de map `i76dasm/`, en 10.930 regels C#-parse/render-code die als leesvoorbeeld dienen. Deze kennis is bovendien al verteerd in i76-everywhere's `re/OPEN76-GAPS.md`, dat precies opsomt wat Open76 wél en niet goed doet — wie de Notes gebruikt, kan die analyse ernaast leggen.
- **Stilstaand maar (nog) niet dood volgens de 2-jaarsdefinitie:** joneqdaniel/Open76 (laatste commit 2026-01-06, ~11,5 maand) en manthedan/i76-webgpu (2026-10-04, ~2,5 maand). Beide hebben wél nuttige inhoud (zie §2.6: `docs/FORMATS.md`, `PROVENANCE.md`), maar reken er niet op dat er nog iets bij komt.
- **Twijfelgeval:** lcosbr/I26 (laatste master-commit 2026-11-04) is inhoudelijk een eenmalige bijdrage-golf die upstream zijn neerslag kreeg; als los project is het slapend, als bron van 20 cherry-picks juist relevant.

---

## 4. Wat niet vast te stellen is (verzameld)

1. **Werkende uitvoering**: geen van de acht is door mij gecompileerd of gedraaid (geen Unity/.NET/Emscripten in deze sandbox). Alle "werkt"-claims komen uit de repos zelf en zijn geverifieerd als *aanwezig in broncode/docs/tests*, niet als *door mij uitgevoerd*.
2. **Totale commitgeschiedenissen**: vijf klonen zijn ondiep (`--depth 30`). Voor Roanish/i76, lcosbr/I26, rob518183/open76, joneqdaniel/Open76 en manthedan/i76-webgpu zijn totale commit-aantallen en vroegste geschiedenis niet uit de kloon vast te stellen; waar nodig heb ik GitHub-API-data (created_at, pushed_at, compare) gebruikt.
3. **Het datum-raadsel bij joneqdaniel/Open76**: `pushed_at` 2026-01-06 ligt vóór `created_at` 2026-04-14 (GitHub-API). Oorzaak onbekend.
4. **i76-everywhere — de 68 achtergehouden bestanden**: hun werkbare archief is privé; `subsystems/physics.md`, `types/i76_runtime.h`, `symbols/functions.tsv`, `shell/SAVE.md` en ~63 andere zijn niet publiek (`re/README.md` r5-8). Wat daarin staat, is niet vast te stellen. Hun eigen scripts draaien bovendien "not… as-is" (r14-15).
5. **Adres-geldigheid per build**: Roanish, manthedan en i76-everywhere reverse-engineeren de GOG/Nitro-build; onze 1997-retail-exe heeft md5 `6cc509adf0a980dd233104bf916db377` vs hun `9a232dcc`. Welke van hun adressen één-op-één overeenkomen met onze exe is per adres niet vast te stellen zonder eigen naslag (onze eerdere P1–P6-ervaring leert: niet doen).
6. **Juridische status van gedecodeerde tabellen**: manthedan's AI-tabel en i76-everywhere's per-functie-notities zijn attributie-claims van henzelf; ik heb ze niet tegen onze binaries geverifieerd, en beide projecten zeggen zelf dat het geen juridische duidelijkheid is.
7. **Sterren/forks/issues**: momentopname van de GitHub-API op 2026-12-23; dynamisch.
8. **Of de 20 lcosbr-commits inhoudelijk al upstream zitten**: op hash vastgesteld van niet (compare-API: 20 vóór); op inhoud niet uitgezocht — wél vastgesteld dat hun checkpoint-werk upstream kwam (`I26/CHANGELOG.md` r12).
9. **Of er buiten GitHub ontwikkeling plaatsvindt** (forums, Discord, privé-forks): voor geen van de acht onderzocht.

---

## 5. Top-3 voor het doel (relevantie × artefacten × onderhoud)

Gesorteerd op wat een solo-ontwikkelaar die I76-bestanden via I26 naar Godot poort er het meeste aan heeft:

1. **vahokif/I26.** Dit is niet één van de hulpmiddelen maar het werkstuk zelf: een complete C#/Godot-herimplementatie met 1.282 bronbestanden en 2.769 tests, onderhouden tot vandaag (~574 commits in twaalf weken). Het levert de draaiende referentie-implementatie, de schriftelijke RE-kennis in `docs/` (`mission-scripts.md`, `map-format-writing.md`, `deviations.md`) en het bewijs dat precies onze werkwijze — veldnamen hernoemen zodra de betekenis vaststaat — daar de gangbare praktijk is (commit `d01428e`, 2026-12-10).
2. **therealjkvalentine/i76-everywhere.** De volledigste publieke specificatie van wat het origineel doet, systeem voor systeem uitgeschreven mét eerlijke statuswoorden ("spec/partial/open") en een index die zegt waar alles staat (`re/REIMPLEMENTATION.md`). Het levert bovendien de 44 echte savegames die wij al als fixture gebruiken, byte-exacte formaat-parsers in Python (`re/data/fmt/`) en een MIT-licentie die overnemen juridisch eenvoudig maakt — met als enige grote kanttekening dat 68 sleutelbestanden, waaronder de physics-spec, niet publiek zijn.
3. **Roanish/i76.** De compacte, MIT-gelicenseerde from-scratch-herschrijving met het beste openbare RE-woordenboek: 2.062 regels `docs/REVERSING.md` met adressen, struct-layouts en een strikt CONFIRMED/???-systeem, plus een uitgeschreven voertuigfysica die als derde onafhankelijke bron naast I26 en onze eigen P6-bevindingen kan dienen. Het spel zelf is pas 30% ("Not started: collisions, damage/weapons/AI, mission scripting, shell, audio"), maar de documentatie is nu al af en bruikbaar.

Eervolle vermelding: **rob518183/open76** — puur omdat het als enige dat Tony's 691-regels formaatdocument (`Notes/Filetypes_i76.md`) in markdown draagt; en **lcosbr/I26** — 20 van tests voorziene commits (o.a. de Whisper-subtitle-pipeline) die het cherry-picken waard zijn.

---

## 6. Kruisbestuiving: welk artefact uit welk project, hoe inzetten

| Project | Artefact (bewijs) | Hoe inzetten voor de I76→Godot/I26-poort |
|---|---|---|
| i76-everywhere | `re/REIMPLEMENTATION.md` + `re/OPEN76-GAPS.md` | Als afvinklijst gebruiken: per systeem (formaten, FSM, fysica, schade, wapens, AI, camera, renderer) staat er wat "spec" is en wat "open"; leg die lijst naast I26's broncode en eigen P1–P6-resultaten om te zien wat al gedekt is en wat niet. |
| i76-everywhere | `re/data/FORMATS.md` (285r) + `re/data/fmt/*.py` (17 parsers, byte-exact) | Kruiscontrole op I26's `I76.Formats`-parsers: waar onze eigen Godot-import afwijkt van deze byte-exact round-trips, zit een fout in één van beide — en de round-trips zijn als testbron te gebruiken. |
| i76-everywhere | `re/subsystems/*.md` (o.a. `ai.md` 279r/34 gedragingen, `weapons.md`, `damage.md`, `camera.md`, `renderer.md`) | Gedragsspecificatie voor systemen die I26 wél implementeert maar die wij willen doorgronden vóór we ze porteren; met name nuttig omdat ze per functieadres bewijs aanleveren (`re/functions/*.md`). |
| i76-everywhere | `docs/engine/{LEVEL-FORMAT.md, SAVE-FORMAT-GAPS.md, PARTS-REFERENCE.md, WEAPON-STATS.md, HANDLING-MODEL.md}` + `shared/saves/` (44 .cmp) | Level- en saveformaat direct toetsen aan onze eigen P1–P6-bevindingen (kruisvalidatie); de 44 echte saves zijn al onze fixture — hun `SAVE-FORMAT-GAPS.md` noemt 46 bestanden + 5 `savegame.dir` met byte-exacte round-trips (`tests/test_save_editor.py`), dus daar zitten mogelijk nog twee fixtures die wij niet hebben. |
| Roanish/i76 | `docs/REVERSING.md` (2.062r; meshcache r345-394, OEG r443, VDF r739, fysica r1124-1370) | Naslag/woordenboek bij onze eigen 1997-disassembly: struct-layouts, globale variabelen, functieketens. **Alleen structuur overnemen, nooit adressen** (GOG/Nitro-build ≠ onze exe). De ???/CONFIRMED-notatie is het overnemen waard in onze eigen documentatie. |
| Roanish/i76 | `src/engine/vehsim.c` (857r) + fysica-transcriptie `REVERSING.md` r1192 e.v. | Derde onafhankelijke bron voor voertuigfysica, naast I26's `VehicleParams` en onze P6-velden (vering/remmen): waar drie bronnen het eens zijn, is de betekenis van een veld wel hard; waar ze verschillen, is dát het onderzoek waard. |
| Roanish/i76 | `docs/DEVIATIONS.md` (125r, `--legacy`-principe r1-8) | Sjabloon voor onze eigen "afwijkingen van het origineel"-lijst bij de Godot-poort: per afwijking origineel gedrag, eigen keuze, waarom, en of het origineel als alternatief bewaard blijft. |
| rob518183/open76 | `Notes/Filetypes_i76.md` (691r, dat Tony 2017) + r1sc's `Notes/{cbk format.txt, tmt.txt, wloc.txt}` | Formaatnaslag bij het schrijven van eigen importeerders in Godot — het oudste, breedste overzicht dat er is, in leesbare markdown. |
| lcosbr/I26 | `src/I76.Formats/Subtitles/*` + `tools/I76.Subtitles/Program.cs` (983r) + tests (270r) | Kant-en-klare, van tests voorziene subtitle-pipeline (Whisper) voor cutscènes en missiedialoog — overzetbaar naar de Godot-poort; let op: 525 commits divergent, dus verwacht aanpassingswerk. |
| manthedan/i76-webgpu | `docs/FORMATS.md` (294r, o.a. ZFS-entry-layout r38-66, BWD2-walker r68-82) | Sjabloon voor onze eigen formaatdocumentatie: per formaat wat de reader consumeert en emit, mét onderscheid observed/inferred/port-decision. |
| manthedan/i76-webgpu | `docs/PROVENANCE.md` (32r) | Werkwijze voor omgang met uit de exe gedecodeerde constanten (zoals onze eigen P6-velden): herkomst vastleggen, eigenaarsbesluit documenteren, geen juridische suggereren. |
| vahokif/I26 | Broncode + `docs/` + 2.769 tests; commit `d01428e`; `CHANGELOG.md` r7/r12 | De hoofdreferentie zelf: gedrag opzoeken in plaats van gokken; eigen wijzigingen toetsen aan hun tests; en onze klaarstaande bijdrage-batches #1/#2 daar indienen zodat GitHub weer gekoppeld is — hun eigen commitgeschiedenis laat zien dat dit landt. |

---

## 7. Aanbevolen volgorde van aanpak

1. **I26 zelf als draaiende ijkpunt opzetten en de testsuite laten slagen** (het traject uit `re/out/I26_INSTALLATIEMAP.md`). Zonder dit blijft elke andere bron theorie; mét dit zijn 527 testbestanden en 2.769 assertions het vangnet waartegen elke eigen wijziging en elke aanname uit de andere projecten getoetst kan worden. Dit is de snelste stap met het grootste effect, omdat I26 het doel al 90% ís.
2. **i76-everywhere's `re/` systematisch doorlopen als specificie tegen I26** — begin bij de tabel in `re/REIMPLEMENTATION.md` en werk per systeem af: wat heeft I26 al, wat is "spec" bij hen, wat is "open", en wat is bij henzelf "held back" (physics, runtime-structs — precies die gaten vullen wij met eigen RE, waar P1–P6 al een begin van is). Neem hun adres-waarschuwing serieus: hun `i76.exe md5 9a232dcc` is níét onze 1997-exe (md5 `6cc509adf0a980dd233104bf916db377`).
3. **Roanish/i76 inzetten als kruisbron voor engine-gedrag, met name de voertuigfysica** (`REVERSING.md` r1124-1370 + `vehsim.c`, MIT sinds 2026-11-22). Leg hun fysica-transcriptie naast I26's implementatie en onze eigen P6-velden; gebruik hun `DEVIATIONS.md`-opzet en hun CONFIRMED/???-notatie als vorm voor onze eigen documentatie. Alleen structuur overnemen, geen adressen.
4. **De Open76-familie uitsluitend als formaatnaslag gebruiken** (rob518183's `Notes/Filetypes_i76.md` + r1sc's `Notes/`), en er géén code uit overnemen: GPL-3.0, dode of stilstaande projecten, en door i76-everywhere gedocumenteerd gegokte constanten. joneqdaniel/Open76 overslaan — wijkt niet wezenlijk af en voegt niets toe.
5. **Terugleveren waar het landt: de I26-bijdragen posten en de community-lijn volgen.** De twee klaarstaande batches (Unk_-hernoemingen; suspension-scale + garage-mounts) passen aantoonbaar in hun praktijk (commit `d01428e`; `CHANGELOG.md` bedankt community-bijdragers bij naam, r7 en r12) — posten zodra GitHub in Arena weer gekoppeld is. Volg daarnaast de open Issues van I26 en i76-everywhere: daar staan de resterende gaten zwart op wit (I26 #295/#308/#311; i76-everywhere #127 met een exact crashadres in `i76.exe+0x7A969` — een directe RE-aanknoping).

---

## 8. Bronnenlijst (lokale klonen, voor naslag)

| Lokale map | Repo | HEAD in deze sessie |
|---|---|---|
| `refs/i26` | vahokif/I26 | `c799851` (2026-12-23) + 8 eigen ongecommitte patches |
| `refs/research/lcosbr-I26` | lcosbr/I26 | `1a1f34f` (2026-11-04), ondiepe kloon |
| `refs/Open76` | r1sc/Open76 | `e39db6e` (2020-04-02) |
| `refs/research/rob518183-open76` | rob518183/open76 | `33caa9c` (2026-11-01), ondiepe kloon |
| `refs/research/joneqdaniel-Open76` | joneqdaniel/Open76 | `1f44ec5` (2026-01-06), ondiepe kloon |
| `refs/i76-everywhere` | therealjkvalentine/i76-everywhere | `8f842e7` (2026-11-05) |
| `refs/research/Roanish-i76` | Roanish/i76 | `e5b87d4` (2026-11-23), ondiepe kloon |
| `refs/research/manthedan-i76-webgpu` | manthedan/i76-webgpu | `937fc4e` (2026-10-04), ondiepe kloon |

Metadata: GitHub REST API, opgevraagd 2026-12-23 (sterren, forks, issues, created_at/pushed_at, compare vahokif…lcosbr).
