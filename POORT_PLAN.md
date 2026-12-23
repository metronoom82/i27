# Poortplan — Interstate '76 (1997) → Godot/I26

*Doel: de 1997-game draaiend krijgen in Godot, met de originele bestanden als bron en onze RE als verificatie. Opgesteld 2026-12-23, aansluitend op `re/out/PORT_INVENTARISATIE_EN_GAPS_I26.md` (gap-analyse B) en `re/out/EINDVERSLAG_PRIORITEITEN.md`.*

## 0. De belangrijkste conclusie vooraf

**We hoeven geen eigen Godot-poort te bouwen.** Uit de gap-analyse blijkt dat I26 (C#, Godot 4.7 .NET) de originele 1997-bestanden **zelf inleest** — ZFS, BWD2 (VDF/VCF/GDF/WDF), MSN/WRLD/ODEF, TER, SMK, MP3 — en dat alle gameplay-systemen al af en getrouw zijn opgebouwd uit de originele disassembly. Onze RE-rol verschuift daarmee van "bron om over te typen" naar **naslag om te verifiëren + het invullen van de velden die I26 expliciet openlaat** (hun CHARTER §3: `Unk_0x…`).

Onze eigen Python-parsers (`re/fsmtool/i76fmt/`) zijn dus het **woordenboek en de meetlat**, niet de poort. Een eigen asset-pipeline (TER→mesh, MSN→missie-data, …) bouwen zou dubbel werk zijn — tenzij uit fase 2 blijkt dat I26 ergens tekortschiet.

## 1. Wat we al hebben (bewijs, geen aannames)

| Bouwsteen | Status | Bewijs |
|---|---|---|
| Complete, geverifieerde I76-installatiemap | ✅ klaar | `i76install/` (ZFS 63.800.101 B ongewijzigd, 40 missies, 29 films, 15 MP3's); `verify_i26_install.py` → **29 OK / 0 FAIL** |
| I26's install-detectie nagebootst + Bwd2-constanten gekruist | ✅ klaar | `re/tools/verify_i26_install.py` (poort van `GameInstall.cs` + `CdMusic.cs`) |
| Draaiboek om I26 te starten met onze bestanden | ✅ klaar | `re/out/I26_INSTALLATIEMAP.md` (`godot --path game -- --install "$I76_INSTALL" --mission a01`) |
| Formaatdocumentatie als verificatiemateriaal | ✅ klaar | `re/out/` (SAVEGAME, MSN, TER/LVL, ETBL, MW2/FNT, FRC/FFB, GAMEPLAY_STATS, …) + gate R PASS (81 bestanden, 0 verschillen) |
| Reeds bewezen Unk_-velden voor I26 | ✅ klaar, niet gepost | `re/out/i26-bijdrage/` (FarClip/Pad/Bounds) + `re/out/i26-bijdrage-2/` (DamageScale, mount-loadout) |
| I26-broncode lokaal als naslag | ✅ aanwezig | `refs/i26` (vahokif/i26) |
| Live voortgang + gap-lijst | ✅ werkt | cockpit :8081 (`re/progress/`) |
| 13 echte 1997-bookmarks in de installatiemap | ✅ klaar | `i76install/savegame.dir` + `save0*.cmp`; verify-tool voorspelt I26's LOAD-bord (32 OK / 0 FAIL) |
| Verificatieformulier fase 2 + wapenreferentietabel | ✅ klaar | `re/out/POORT_VERIFICATIE_VOORBEREIDING.md`, `re/out/WAPEN_REFERENTIE_1997.md` (+ .json, gereedschap `re/tools/wapen_referentie.py`) |
| Foolproof startchecklijst fase 1 | ✅ klaar | `re/out/I26_START_CHECKLIST.md` |
| Startscripts die de checklijst automatiseren | ✅ klaar + getest | `re/tools/poort_start.sh` (Linux/macOS) + `poort_start.ps1` (Windows); `--check` hier gedraaid: 3 OK, 2 FOUT (geen .NET/Godot in sandbox — precies de gebruikerstraject-punten) |
| Voertuig-data net zo vooraf geverifieerd als de wapens | ✅ klaar | `re/tools/voertuig_referentie.py` → `re/out/VOERTUIG_REFERENTIE_1997.md`: 15 velden × 384 bestanden groen, alle kruisverwijzingen kloppen |
| Missie- en terrein-data vooraf geverifieerd | ✅ klaar | `re/tools/missie_terreferentie.py` → `re/out/MISSIE_TER_REFERENTIE_1997.md`: 40 missies + 40 terreinen, 7/7 veldchecks groen, 0 terreinproblemen, 439/440 verwijzingen in orde; **WRLD-layout-fout in onze eigen docs gevonden en gecorrigeerd** |
| Laatste open `.geo`-woorden opgelost | ✅ klaar | `re/out/GEO_FORMAAT_1997.md`: I26's vijf `Unk_*`-velden zijn **bewezen ongelezen door de 1997-engine** (exe-loader 0x47c6d0 register-voor-register uitgelezen) |

## 2. Wat er nog ontbreekt (de echte gap-lijst)

1. **I26 is nog nooit gedraaid met onze bestanden** — het enige echte ijkpunt ontbreekt nog. (Sandbox: geen .NET SDK, NuGet/CDN geblokkeerd → dit is een gebruikerstraject; de checklijst ligt klaar.)
2. **De metingen in het draaiende spel moeten nog** — de verificatie is volledig voorbereid (24 meetpunten met verwachte waarden), maar I26 draait nog niet.
3. **Onze twee I26-bijdragen zijn niet gepost** — wacht op GitHub-koppeling (besluit gebruiker: nog niet).
4. **I26 lokaal draaien** — wacht op gebruiker (besluit: later, ná het op orde brengen van wat ontbreekt).
5. **Kleine RE-restanten** (blokkeren de poort niet): doel schaal 1→5, GarageRec +0x38 (u32=1), wanneer klasse-3-mounts/type-11 ontstaan, .geo-woorden die I26 openlaat.
6. **Nitro-content ontbreekt volledig** (buiten scope: gebruiker koos 1997-Gold; gat gedocumenteerd in `re/out/NITRO_GAT.md`).

## 3. Fasering met acceptatiecriteria

### Fase 0 — wat ontbreekt op orde (DEZE RONDE, grotendeels klaar)
Cockpit gerepareerd (defrag-weergave, gap-paneel, echte regels-teller), README geschreven, tooling gerepareerd en geverifieerd (roundtrip gate R PASS, install-check 29/29), dit plan.
**Acceptatie:** cockpit toont live de gap-lijst; beide gereedschappen geven PASS; README beschrijft het project. ✅

### Fase 1 — I26 draaiend krijgen met onze bestanden (het ijkpunt)
*Gebruikerstraject, ik begeleid en los obstakels op.*
- Installeer Godot 4.7 (.NET) + .NET SDK op de eigen machine; bouw I26 (`dotnet build`); start volgens `re/out/I26_INSTALLATIEMAP.md` met `i76install`.
- Doorloop: missie A01 (inclusief briefing-film en muziek) + één T-missie.
- **Acceptatie:** A01 laadt en is speelbaar (rijden, schieten, tegenstanders), cutscene speelt, muziek speelt. Elk obstakel dat optreedt leg ik vast en los ik op (data-aanpassing of work-around), vastgelegd in `re/out/POORT_IJKPUNT.md`.

### Fase 2 — verificatie-slice: I26 naast de originele 1997-game — **VOORBEREID (2026-12-23)**
- **Al vooraf bewezen (hoeft niet meer gemeten te worden):** alle 16 GDFC-velden die I26 leest zijn in 43/43 echte `.gdf`'s plausibel op hun offset/type; GDFC-payload = 128 B zoals I26 documenteert; +0x56 = ORDF-snelheid; hun tier-15-tankgun-bewering klopt; 50cal = 25 schade; bereikregel 500/1000 byte-bewezen (15 resp. 13 wapens); 57/57 saves + alle chunk-groottes compatibel. Zie `re/out/WAPEN_REFERENTIE_1997.md`.
- **Klaar om in te vullen:** `re/out/POORT_VERIFICATIE_VOORBEREIDING.md` — 40 meetpunten (W1–W16 wapens, G1–G8 gedrag/saves, V1–V8 voertuigen, M1–M8 missies/terrein/geo) met per punt de plek in I26's broncode en de verwachte 1997-waarde uit echte bytes, plus de bewuste afwijkingen die niet als fout tellen.
- **Acceptatie:** `re/out/POORT_VERIFICATIE.md` met per meetpunt: I26-waarde, onze 1997-waarde, overeenkomst/verschil + bewijs. Elk verschil wordt verklaard of als bevinding bij I26 gemeld.

### Fase 3 — community-bijdragen (wacht op gebruiker)
Batch #1 + batch #2 posten op vahokif/i26, aangescherpt met de kruisvalidatie-antwoorden (kind=facing, 3/11=turret); correctie op i76-everywhere's "+0x864 slot classes"-regel aanbieden.
**Acceptatie:** issue's aangemaakt (of gedocumenteerd waarom niet), feedback verwerkt.

### Fase 4 — gaten dichten die I26 openlaat
- De resterende `Unk_`-velden waar onze RE iets over zegt (.geo-woorden, GarageRec +0x38, klasse-3-paden) gericht onderzoeken en aanleveren.
- Nitro: alleen opnieuw oppakken als de gebruiker de scope verruimt.
**Acceptatie:** elk veld óf ingevuld met adresbewijs, óf expliciet gedocumenteerd als niet vast te stellen.

### Fase 5 — heroverweging eigen Godot-project
Alleen aan de orde als uit fase 2 blijkt dat I26 structureel tekortschiet voor wat de gebruiker wil. **Nu expliciet niet doen** — het zou een reeds werkende, getrouwe Godot-implementatie dupliceren.

## 4. Eerstvolgende concrete stappen (in volgorde)

1. **Gebruiker:** I26 lokaal installeren en starten met `i76install` (fase 1) — de foolproof checklijst staat klaar in `re/out/I26_START_CHECKLIST.md` (Windows + Linux, met troubleshooting). De installatiemap bevat inmiddels óók 13 echte 1997-bookmarks: I26's "Import Saves" toont ze op het LOAD-bord.
2. **Ik, ondertussen:** zodra I26 draait is fase 2 een invuloefening — het formulier met 40 meetpunten en alle verwachte waarden ligt klaar (`re/out/POORT_VERIFICATIE_VOORBEREIDING.md`).
3. **Gebruiker beslist:** wanneer de I26-bijdragen gepost mogen worden (fase 3). Beide patches toepassen schoon op pristine I26 (getest met `git apply --check`); batch #2 is aangescherpt met de kruisvalidatie-antwoorden en twee extra hernoemde velden.

## 5. Wat niet vast te stellen is (eerlijk)

- Of I26 op de gebruiker-machine zonder aanpassingen start (sandbox kan het niet toetsen — geen .NET).
- De betekenis van GarageRec +0x38 en het doel van de 1→5-schadeschaal blijven open (drie bronnen kennen geen lezer).
- Nitro-content: niet aanwezig, buiten scope.
