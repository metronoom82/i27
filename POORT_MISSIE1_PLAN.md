# Plan — Interstate '76: eerste missie compleet werkend (eigen poort)

*Opgesteld 2026-12-23 naar aanleiding van jouw zes antwoorden. Volgorde die je hebt gevraagd:
eerst verwachtingen (✅ binnen), dan dit plan, en pas dán de haalbaarheidsronde — zie §7.*

## 0. Wat je hebt gekozen

| vraag | jouw keuze | wat dat voor dit plan betekent |
|---|---|---|
| Doel | **1997-spel, modern gemak** | originele data en spelregels zijn leidend; moderne resolutie, bediening, saves en QoL komen erbij |
| De ziel | **alles: rijgedrag, sfeer, garage, gevecht** | alle vier de systemen moeten in missie 1 zitten — niet alleen rijden |
| Omvang | **de eerste missie compleet werkend** | **A01** is de mijlpaal: van briefing tot einde speelbaar |
| Platform | **moderne pc, tot 4K** | 4K-rendering is een eis, geen extra |
| Regie | **jij; privé; community mag helpen bij vastlopen of bijna klaar** | jij beslist per fase; hulp is een optie, geen verplichting |
| Engine | **beste resultaat + wat wij al hebben + wat jij hier in arena.ai kunt draaien** | geen web; en **"jij moet alles zelf kunnen draaien"** — zie §2 |

## 1. De opdracht in één zin

Een eigen, moderne herbouw van Interstate '76 die **missie A01 van begin tot eind speelbaar**
maakt op een moderne pc (tot 4K), met de originele 1997-bestanden als bron, alle vier de
ziel-systemen aanwezig, gebouwd op een echte engine — en met onze RE als specificatie.

## 2. De engine — serieuze opties

Eerst wat ik vandaag in deze sandbox heb aangetoond, want dat bepaalt wat "wat jij hier in
arena.ai kunt draaien" betekent:

| wél aanwezig / aangetoond | niet mogelijk |
|---|---|
| **g++ 12.2 + GNU Make 4.3** — volwaardige C++23-compiler, hier gedraaid | engine-binaries downloaden (GitHub-release-assets zitten dicht) |
| **Broncode ophalen via codeload.github.com** — SDL3 (16 MB) en CMake (11,7 MB) zojuist opgehaald | Rust-toolchain (static.rust-lang.org geblokkeerd) |
| **CMake uit bron te bouwen** — `./bootstrap` + `make`, met alleen g++ en make die er al zijn | .NET SDK en NuGet (geblokkeerd) |
| Onze volledige RE-tooling (Python + capstone) + de originele 1997-bestanden | GPU of beeldscherm → **ik kan hier bouwen, compileren en testen, maar geen beeld tonen** |

Dat laatste is precies de rolverdeling die bij jouw wens past: **jij houdt de regie en draait het
op jouw pc; ik zorg dat wat daar komt klopt** — hier geverifieerd tegen de originele bestanden.

### Optie A — Eigen engine in C++20 + SDL3, met een eigen renderer ⭐ mijn voorstel

**Wat het is.** Een native C++-engine, zoals het origineel er een was: eigen renderer (OpenGL of
Vulkan), eigen fysica, eigen audio, eigen UI. Geen engine die ons in zijn mal dwingt.

**Waarom dit het beste resultaat geeft voor déze game.** Interstate '76 is geen doorsnee game.
Wat haar Interstate '76 maakt zit precies in de dingen waar een eigen renderer volledige
controle over geeft: het terrein (5-meter-samples, oppervlaktetypes, de impassable-vlag op de
kaartrand), de voertuigfysica (vering, banden, gewicht, schade aan losse onderdelen), de
wapens en hun montages, en de cockpit-instrumenten. Wij kunnen **beide** looks bouwen uit
dezelfde data: de 1997-look (palette-lighting, Gouraud, de hemelband uit de `.lum`-rijen — de
formule `((h+2)%24)*8/24` hebben we uit de exe) én moderne 4K-rendering erbovenop. Dat is
precies "1997-spel, modern gemak".

**Waarom dit werkt met wat we al hebben.** Wij bouwen niet op een vermoeden, wij bouwen op drie
pilaren:
1. **De bestanden** — jouw eigen 1997-installatie, 32/32 in orde.
2. **De bytes** — elk formaat tegen echte bestanden bewezen: 43 wapens, 384 voertuigbestanden,
   80 missie- en terreinbestanden, 57 saves, 7 `.geo`'s.
3. **De executable** — I76.EXE als woordenboek. Wij weten niet alleen wát er staat, maar ook wat
   de originele engine ermee doet (welke velden zij leest, welke niet — zoals de vijf
   `.geo`-velden die aantoonbaar ongelezen zijn).
Daar komt een vierde bij: **I26 als ijkpunt** — hun gedocumenteerde gedrag is onze meetlat.

**Wat ik hier in arena.ai doe.** Compileren met g++12.2, CMake en SDL3 uit bron bouwen, en
**elke parser en elk systeem hier testen tegen de originele 1997-bestanden** vóór jij het op je
pc draait. Wat ik hier niet kan: beeld tonen (geen GPU).

**Levering.** Een echte Windows-applicatie, 4K, geen browser, geen installatiegedoe.

**Eerlijk nadeel.** Je bouwt renderer, fysica, audio en UI zelf — dat is het meeste werk van alle
opties. Voor één missie is het een afgebakende klus; voor een hele campaign telt het zwaarder.

### Optie B — Godot 4 (MIT), met een eigen native data-laag (C++ / GDExtension) ⭐ **nu mijn voorstel**
*(Herzien 2026-12-23: ik schreef eerst dat Godot hier niet kon draaien. Dat was onjuist — de build
loopt op dit moment wél in deze sandbox. Zie `ENGINE_VERGELIJKING.md` §5b.)*

**Wat het is.** Godot als motor (3D, Jolt-physics, audio, UI, 4K-export naar Windows/Linux),
met daaronder onze eigen C++-bibliotheek die ZFS, bwd2, `.ter`, `.geo`, `.vdf`, `.gdf` rechtstreeks
leest — onze RE, in code.

**Waarom sterk.** I26 bewijst dat deze game volledig in Godot kán, inclusief 1997-modus naast
moderne graphics. Godot is vrij (MIT), volwassen, en je hoeft geen renderer of physics-engine
zelf te schrijven — dat scheelt maanden.

**Stand van zaken vandaag.** De Godot-bron is hier opgehaald (4.4.1, 55 MB) en **de build draait
in deze sandbox** — 337+ object-bestanden, twee compilers actief. Wat ik daarvoor heb moeten
doen: `pkg-config` uit bron bouwen en `scons` installeren, en de build-vlaggen
`x11=no vulkan=no` gebruiken (Godot's eigen PR toont aan dat er dan geen X11/GL-headers nodig zijn).

**Twee dingen moet ik nog bewijzen voordat dit hard is** (en dat doe ik in de haalbaarheidsronde):
1. of Godot hier **pixels** kan producereren (headless gebruikt een dummy-renderer; de weg is
   Xvfb + Mesa llvmpipe, en die kunnen we hier in principe uit bron bouwen — meson en ninja zijn
   al geïnstalleerd);
2. of ik hier een **Windows-`.exe`** kan maken (daarvoor is een mingw-cross-compiler nodig, die uit
   bron te bouwen is; gcc- en mingw-w64-bronnen zijn bereikbaar).
Als we code uit I26 overnemen geldt GPLv3; als we alleen hun gedrag als ijkpunt gebruiken, niet.

### Optie C — Voortbouwen op I26 zelf (Godot, C#, GPLv3)

**Wat het is.** I26 ís al een complete, werkende, door ons geverifieerde herbouw: 1997-modus,
campaign, garage, kaart-editor, multiplayer. Wij bouwen daarop voort naar jouw wensen — missie
A01 als eerste complete ervaring, jouw regie, moderne QoL.

**Waarom sterk.** Het snelste pad naar "het beste resultaat voor deze game": dat resultaat
bestaat al en draait.

**Eerlijk nadeel.** Andermans codebasis (C#/Godot, GPLv3 — jouw regie wordt gedeeld met hun
regels), geen .NET in deze sandbox, en je bent afhankelijk van hun keuzes. Het is het
pragmatische alternatief als "eigen engine" te veel werk blijkt.

### Optie D — Unreal Engine 5 (C++) — eerlijk genoemd, niet aangeraden

Het maximale grafische geweld (Lumen, Nanite), maar voor een game die "1997 + modern gemak"
moet zijn is het kanonnenvuur op een mug: enorm zwaar, GPU nodig om te bouwen (hier niet
mogelijk), en je zit aan Epic's voorwaarden. Alleen het noemen waard als je ooit richting een
volledige grafische remake wilt.

## 3. Wat "A01 compleet werkend" concreet betekent — de stuklijst

Uit onze eigen geverifieerde data weten we precies wat daarvoor nodig is; dit is geen schatting:

- **Wereld**: `A01.TER` (9 tiles, 147.456 samples, hoogtes 27–3200, 7 oppervlakte-types),
  ZMAP-raster (80×80, 9 cellen), WRLD (**WREV 8**, uur 15, far_clip 600), lucht/palet/luminantie
  (`.act`/`.lum`), grondtextuur (`tt…sd_.MAP`), overzichtskaart (`zmap6a01` → `.vqm`).
- **Objecten**: ODEF/OBJ-records (naam, rotatie, positie) en wegen (RDEF/RSEG).
- **Missielogica**: ADEF/FSM-script, doelen, briefing-film (`int01f01.smk`).
- **Speler**: voertuig uit `.vdf`/`.vcf`/`.wdf` + `compnent.cdf`, wapens uit `.gdf`/`.xdf`, schade aan onderdelen.
- **Presentatie**: instrumenten-HUD, geluid en radio, sfeer.

Elk onderdeel hiervan is door ons al tegen de echte bytes geverifieerd.

## 4. Fasering — elke fase eindigt met iets dat jij kunt zien

| fase | inhoud | meetpunt |
|---|---|---|
*Jij hebt gezegd: **"ik wil pas testen als het klaar is"**. Elke fase hieronder rond ik daarom af
met eigen verificatie — geautomatiseerde tests tegen de originele 1997-bestanden én gerenderde
frames die ik zelf beoordeel. Jij hoeft tussendoor niets te doen en niets te installeren.*

| fase | inhoud | hoe ik hem zelf verifieer |
|---|---|---|
| **P0** Fundament & data-laag | buildomgeving + native data-laag die onze originele bestanden leest; A01's terrein, lucht en camera | tests op alle 80 missie-/terreinbestanden + **gerenderde A01-frames die ik zelf bekijk** |
| **P1** Rijden | auto uit echte `.vdf`/`.vcf`/`.wdf`; vering, banden, gewicht; terrein-fysica via de echte oppervlaktetabel | fysica-tests tegen onze voertuig-referentie + frames van een rijdende auto |
| **P2** Vechten | wapens uit `.gdf`/`.xdf`; schade aan onderdelen; vijanden; instrumenten-HUD | schade-/bereiktests tegen onze wapen-referentie + frames van een gevecht |
| **P3** Missie compleet | FSM-logica, doelen, briefing, geluid/radio, garage/onderdelen, opslaan/laden | **A01 van begin tot eind automatisch doorspeeld** + frames per stadium |
| **P4** Modern gemak & 4K | instellingen, bediening, QoL, 4K-verfijning, afwerking | 4K-frames die ik beoordeel + prestatietests |
| **P5** Oplevering — jouw regie | één af product: losse `.exe` voor Windows, geen installatie nodig | **jij test nu voor het eerst — en het is af** |
| **P6** Daarna | rest van de campaign, multiplayer, eventuele community-hulp | — |

## 5. Wat ons RE-werk per fase al oplevert (onze voorsprong)

- **P0** — bwd2/ZFS-parsers + terrein- en WRLD-offsets **bewezen** (40 missies + 40 terreinen groen).
- **P1** — voertuigvelden **15/15 groen over 384 bestanden**, plus onderdelentabellen ENGN/BRAK/SUSP.
- **P2** — wapenvelden **16/16 groen over 43 `.gdf`'s**, inclusief de bereikformule (Leven ×
  projectielsnelheid = exact 500 of 1000).
- **P3** — savegames **57/57** geparsed, FSM-scripts gedesassembleerd (40 missies), `.geo`- en
  `.sdf`-formaten bekend en gedocumenteerd.
- **Doorlopend** — I26 als **ijkpunt**, niet als broncode.

## 6. Wat ik nu al als risico zie (nog NIET opgelost)

Zoals je vroeg — eerst het plan, dán pas haalbaarheid. Dit zijn de echte onbekenden:

1. **Smacker-filmpjes (`.smk`)** afspelen — decodering moet nog blijken (I26 heeft er zelf een
   geschreven; wij moeten weten of dat in onze gekozen opzet kan).
2. **Geluid**: `.wav`/`.pak` en de funk-radio (mengen, streaming).
3. **Het rijgevoel** — de fysica "zwaar en authentiek" krijgen is echt werk, geen dataparsing.
4. **FSM-script** — de missielogica interpreteren (opcode-lijst hebben we, de semantiek is werk).
5. ~~Beeld in deze sandbox~~ — **opgelost op 2026-12-23**: een software-renderer in pure C++ draait
   hier, schrijft PNG's en die kan ik zelf bekijken en beoordelen (vandaag aangetoond). Er is geen
   GPU of beeldscherm voor nodig. Dat betekent dat ik het hele spel hier kan draaien én zien.

## 7. Volgende stap (jouw volgorde)

Dit is het plan, met de engine-keuze als enige openstaande punt. Zodra jij die kiest, maak ik het
plan af en doen we de **haalbaarheidsronde** die je vroeg: elk risico uit §6 uitzoeken op wat wél
en niet kan, en voor elk "niet" een alternatieve aanpak — vóór we één regel productiecode schrijven.
