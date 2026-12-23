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
| Engine | **beste resultaat + wat wij al hebben + wat jij hier in arena.ai kunt draaien** | zie §2 |

## 1. De opdracht in één zin

Een eigen, moderne herbouw van Interstate '76 die **missie A01 van begin tot eind speelbaar**
maakt op een moderne pc (tot 4K), met de originele 1997-bestanden als bron, alle vier de
ziel-systemen aanwezig, en die **hier in arena.ai live te zien is** terwijl we eraan bouwen.

## 2. Engine-voorstel: eigen web-engine (TypeScript + WebGL2), hier in de repo

Waarom dit de beste uitkomst is op precies jouw drie criteria:

1. **Beste resultaat voor deze game.** 3D-terrein, voertuigen, fysica, wapens, instrumenten-HUD,
   audio en garage-UI kunnen allemaal in WebGL2 — en 4K op een moderne pc is waarvoor dit gemaakt
   is. Juist "modern gemak" (resolutie, bediening, saves, QoL) is in een eigen codebasis triviaal;
   dat is de winst bovenop andermans project.
2. **Werkt met wat we al hebben.** Elke datasoort is door ons bewezen tegen echte 1997-bytes
   (wapens, voertuigen, missies, terrein, `.geo`, saves). Die parsers zetten we één op één om naar
   TypeScript — geen giswerk, geen onbekenden. **Onze RE-kennis is de specificatie.**
3. **Kan hier in arena.ai draaien** — zoals je vroeg. Zojuist getest: Node 22 + npm + Vite +
   three.js draaien hier, en de preview-poort werkt (de cockpit draait al op :8081). Ik kan je dus
   **elke stap live laten zien** terwijl we bouwen, in plaats van alleen te beschrijven.
4. **Schoon qua rechten.** Eigen code, gebaseerd op onze eigen RE-documentatie. I26 (GPLv3)
   gebruiken we alleen als **ijkpunt** om tegenaan te meten, niet als broncode — dat houdt jouw
   regie en eventuele latere community-hulp vrij.
5. **Levering naar jouw pc.** Browser fullscreen op 4K, of later een kleine desktop-wrapper
   (Tauri) voor een echte applicatie — geen installatiegedoe.

**Alternatieven, eerlijk gewogen:**

| optie | waarom (niet) |
|---|---|
| **Voortbouwen op I26 (Godot/.NET)** | Het compleetste resultaat dat nú bestaat (campaign, multiplayer, editor, 1997-modus) en hun parsers zijn door ons geverifieerd. Maar: andermans codebasis (GPLv3 — jouw regie wordt gedeeld) en **ik kan het hier niet draaien** (geen .NET/Godot in deze sandbox). Blijft wél ons ijkpunt. |
| **Eigen Godot-project, vanaf nul** | Sterke engine, maar hier niet draaibaar en web-export is zwaar → jij zou niets live zien. |
| **Unity / Unreal** | Zelfde bezwaar, plus zwaarder en licentiegevoeliger. |
| **Native C++/SDL of Rust/Bevy** | Uitstekend voor 4K en fysica, maar ik kan het hier niet aan je tonen (geen preview) en de bouwtijd ligt hoger. |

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

| fase | inhoud | meetpunt (jij kijkt mee) |
|---|---|---|
| **P0** Fundament & data-laag | TS-project leest onze originele bestanden; A01's terrein + lucht + camera, 4K-capable | A01-landschap **live in de preview** |
| **P1** Rijden | auto uit echte `.vdf`/`.vcf`/`.wdf`; vering, banden, gewicht; terrein-fysica via de echte oppervlaktetabel | **jij rijdt rond in A01** |
| **P2** Vechten | wapens uit `.gdf`/`.xdf`; schade aan onderdelen; vijanden; instrumenten-HUD | gevecht in A01 |
| **P3** Missie compleet | FSM-logica, doelen, briefing, geluid/radio, garage/onderdelen, opslaan/laden | **A01 van begin tot eind speelbaar** |
| **P4** Modern gemak & 4K | instellingen, bediening, QoL, schaling naar 4K, desktop-verpakking | draait op jouw pc op 4K |
| **P5** Daarna — jouw regie | rest van de campaign, multiplayer, eventuele community-hulp | — |

## 5. Wat ons RE-werk per fase al oplevert (onze voorsprong)

- **P0** — bwd2/ZFS-parsers + terrein- en WRLD-offsets **bewezen** (40 missies + 40 terreinen groen).
- **P1** — voertuigvelden **15/15 groen over 384 bestanden**, plus onderdelentabellen ENGN/BRAK/SUSP.
- **P2** — wapenvelden **16/16 groen over 43 `.gdf`'s**, inclusief de bereikformule (Leven ×
  projectielsnelheid = exact 500 of 1000).
- **P3** — savegames **57/57** geparsed, FSM-scripts gedesassembleerd (40 missies), `.geo`- en
  `.sdf`-formaten bekend en gedocumenteerd.
- **Doorlopend** — I26 als **ijkpunt**: hun gedocumenteerde gedrag (1997-modus, afwijkingen) is
  onze meetlat, niet onze broncode.

## 6. Wat ik nu al als risico zie (nog NIET opgelost)

Zoals je vroeg — eerst het plan, dán pas haalbaarheid. Dit zijn de echte onbekenden:

1. **Smacker-filmpjes (`.smk`)** in de browser afspelen — decodering moet nog blijken.
2. **Geluid**: `.wav`/`.pak` en de funk-radio (mengen, streaming).
3. **Het rijgevoel** — de fysica "zwaar en authentiek" krijgen is echt werk, geen dataparsing.
4. **FSM-script** — de missielogica interpreteren (opcode-lijst hebben we, de semantiek is werk).
5. **Eerlijke randvoorwaarde**: deze sandbox heeft 2 cores en geen GPU. Ik kan hier bouwen en
   draaien, maar de 4K-framerate moet op jóuw pc blijken — precies waar P4 voor is.

## 7. Volgende stap (jouw volgorde)

Dit is het plan. Nu de **haalbaarheidsronde** die je vroeg: elk risico uit §6 uitzoeken op wat
wél en niet kan, en voor elk "niet" een alternatieve aanpak — vóór we één regel productiecode
schrijven.
