# Engine-vergelijking A · B · C — voor Interstate '76, missie A01 compleet

*2026-12-23. Gevraagd: A, B en C naast elkaar in detail — bouwtijd, wat er per fase klaar is,
en wat ik hier in arena.ai kan doen. Onderaan staat wat mij betreft de eerlijke uitkomst.*

**De kern die alle drie delen.** Welke optie je ook kiest, **de data-laag is dezelfde**: onze
eigen code die ZFS, bwd2, `.ter`, `.geo`, `.vdf`, `.vcf`, `.wdf`, `.gdf`, `.xdf`, `.sdf`, `.act`,
`.lum`, `.cmp`, `.smk` leest. Die bouwen wij uit onze RE, en die is in álle gevallen nodig en in
alle gevallen bruikbaar. De echte keuze is dus smaller dan hij lijkt:

> **Bouwen wij de renderer, fysica, audio en UI zelf (A), lenen wij die kant-en-klaar (B), of
> nemen wij andermans geheel over (C)?**

## 1. De stuklijst van A01 × wat elke optie al levert

Dit zijn de onderdelen die "missie A01 compleet werkend" nodig heeft (uit onze eigen
geverifieerde data). Per onderdeel: wat krijgen we cadeau, wat moeten we zelf bouwen?

| onderdeel voor A01 | **A** eigen C++/SDL3, eigen renderer | **B** Godot 4 + eigen C++-data-laag | **C** voortbouwen op I26 |
|---|---|---|---|
| Data-laag (alle formaten) | zelf bouwen — onze RE is de specificatie | zelf bouwen (identiek, in C++) | ✅ I26 heeft hem (door ons geverifieerd) |
| Terrein-renderer (5m-samples, tiles, cliff-lighting, 1997-look + 4K) | 🔴 **zelf bouwen — grootste klus** | 🟡 renderer cadeau, terreinmesh bouwen wij | ✅ klaar |
| Objecten/voertuigen renderen (`.geo`/`.vdf`, texturen, palette-lighting) | 🔴 zelf bouwen | 🟡 deels cadeau, 1997-look in shaders is werk | ✅ klaar |
| Lucht, hemelband, horizon panelen | 🟡 zelf (formule uit onze exe-disassembly) | 🟡 deels cadeau | ✅ klaar |
| Voertuigfysica (vering, banden, gewicht, onderdelenschade) | 🔴 **zelf bouwen — grote klus** | 🟡 Jolt-physics cadeau, voertuigmodel er bovenop | ✅ klaar |
| Wapens + schade (projectielen, mounts, droppers, schade per onderdeel) | 🔴 zelf bouwen | 🔴 zelf bouwen | ✅ klaar |
| Vijand-AI + FSM-missielogica | 🔴 zelf bouwen | 🔴 zelf bouwen | ✅ klaar |
| Instrumenten-HUD (radar, meters, schadepaneel, kompas) | 🟡 zelf bouwen | 🟡 UI-kit cadeau, instrumenten tekenen wij | ✅ klaar |
| Audio (`.wav`/`.pak`, motor, wapens, radio) | 🟡 zelf (SDL-audio + mixer) | ✅ grotendeels cadeau | ✅ klaar |
| Filmpjes (`.smk` Smacker) | 🔴 zelf decoderen | 🔴 zelf decoderen (Godot kan geen Smacker) | ✅ I26 heeft er een |
| Garage/onderdelen-UI + 3D-garage | 🔴 zelf bouwen | 🟡 UI cadeau, schermen bouwen wij | ✅ klaar |
| Saves (`.cmp`, `savegame.dir`) | 🟡 zelf (57/57 hebben we al geparsed) | 🟡 zelf | ✅ klaar |
| Instellingen, bediening, 4K-QoL | 🟡 zelf | ✅ grotendeels cadeau | ✅ klaar |
| **Bouwen en testen hier in arena.ai** | ✅ **volledig** | 🟡 data-laag wél, engine niet | 🔴 nauwelijks (geen .NET) |

🔴 = veel werk · 🟡 = werk, maar overzichtelijk · ✅ = ligt er al

## 2. Bouwtijd — eerlijke schatting

Indicatie voor **A01 compleet**, bij een gestaag tempo waarin jij wekelijks test en ik hier bouw.
Het zijn schattingen, geen toezeggingen — de haalbaarheidsronde moet ze hard maken.

| fase | **A** eigen C++ | **B** Godot + C++-data-laag | **C** I26 |
|---|---|---|---|
| **P0** fundament & data-laag | 2–4 wk | 1–2 wk | 1 wk |
| **P1** rijden | 3–5 wk | 2–3 wk | 1–2 wk |
| **P2** vechten | 3–5 wk | 2–3 wk | 1–2 wk |
| **P3** missie compleet | 4–6 wk | 2–4 wk | 1–2 wk |
| **P4** modern gemak & 4K | 2–3 wk | 1–2 wk | 1 wk |
| **totaal A01 compleet** | **± 14–23 weken** | **± 8–14 weken** | **± 5–8 weken** |

Wat die cijfers betekenen:
- **A is het zwaarst** — je bouwt renderer én fysica én audio én UI. Dat is de prijs van volledige
  controle en van een engine die precies doet wat deze game nodig heeft.
- **B scheelt ruwweg de helft** — renderer, physics-engine, audio en UI-kit krijg je cadeau; wat
  overblijft is precies het spel zelf (data-laag, terreinmesh, voertuigmodel, wapens, AI, FSM).
- **C is het snelst** — omdat het spel al af is. Ons werk wordt dan: jouw wensen erin bouwen,
  A01 als complete ervaring afmaken, en verifiëren.

## 3. Wat ik per optie hier in arena.ai kán doen (jouw derde criterium)

| | **A** | **B** | **C** |
|---|---|---|---|
| Compileren | ✅ g++ 12.2, C++23 — vandaag aangetoond | ✅ zelfde, voor de data-laag | 🔴 geen .NET SDK |
| Libraries bouwen | ✅ CMake + SDL3 uit bron (beide vandaag opgehaald) | 🟡 deels | 🔴 |
| Tests tegen de échte 1997-bestanden | ✅ **volledig** — 43 wapens, 384 voertuigbestanden, 80 missie-/terreinbestanden, 57 saves als testgevallen | ✅ voor de data-laag | 🔴 nauwelijks |
| Terrein opbouwen / fysica doorrekenen / data parsen | ✅ headless, hier te draaien | 🟡 data-laag wél, engine niet | 🔴 |
| Beeld tonen | 🔴 nee — geen GPU/display (geldt voor alle drie) | 🔴 nee | 🔴 nee |
| **Gevolg voor jou** | ik lever geteste, werkende code; **jij** zet het in beeld op je pc | ik lever code + data-laag; **jij** moet Godot installeren en draaien | ik lever wijzigingen; **jij** moet .NET + Godot installeren en draaien |

Dit is het scherpste verschil tussen de drie: **bij A kan ik hier alles bouwen en bewijzen behalve
het beeld; bij B de helft; bij C bijna niets.**

## 4. Regie, rechten en wat het oplevert op lange termijn

| | **A** eigen C++ | **B** Godot (MIT) | **C** I26 (GPLv3) |
|---|---|---|---|
| Jouw regie | ✅ volledig — jouw code, jouw licentiekeuze later | ✅ volledig over onze code; Godot is MIT en vrij te forken | ⚠️ gedeeld: GPLv3, andermans projectregels |
| Community-hulp later | ✅ onder jouw voorwaarden | ✅ onder jouw voorwaarden | ⚠️ via hun project, of forken (nog steeds GPLv3) |
| Kwaliteit van het eindresultaat | precies wat wij ervan maken — geen plafond, maar ook geen vangnet | hoog: Godot's renderer is bewezen; 1997-look bouwen wij zelf | hoog en **bewezen** — I26 doet het al, inclusief 1997-modus |
| Onderhoud op termijn | wij zijn de enige bron — meer werk, geen verrassingen | afhankelijk van Godot's koers (maar open source) | afhankelijk van I26's koers |
| **Uitwijkroute als het tegenvalt** | ✅ **sterk**: onze data-laag is C++ en past zo onder Godot (B) — A is geen doodlopende weg | ✅ kan nog naar A (eigen renderer) of C | ⚠️ I26-specifiek werk gaat verloren bij overstap |

Die laatste regel is belangrijk en wordt vaak vergeten: **A en B delen dezelfde data-laag.** Kies
je A en blijkt de renderer te zwaar, dan hangen we diezelfde code onder Godot en zijn we precies
bij B — niets is weg.

## 5. Wat mij betreft de eerlijke uitkomst

- **Past A het best bij wat je hebt gezegd?** Ja, op twee van je drie criteria ruim: het geeft het
  beste resultaat voor déze game (volledige controle over terrein, fysica en look) en het is de
  enige die ik hier volledig kan bouwen en testen. De prijs is de bouwtijd: ± 14–23 weken voor één
  missie, omdat je alles zelf bouwt.
- **Is B de verstandige middenweg?** Ja. Halve bouwtijd, bewezen renderer, MIT-vrijheid, en onze
  data-laag werkt daar net zo goed. Het enige echte nadeel: ik kan Godot hier niet draaien, dus
  elke visuele stap moet via jouw pc.
- **Is C oneerlijk om te noemen?** Nee — het is het snelst en het resultaat staat al. Maar het is
  jouw poort niet: het is andermans af werk waar wij in meebouwen, onder GPLv3.

**Mijn advies, eerlijk:** kies **A** als je deze game recht wilt doen en het niet erg vindt dat
het de meeste tijd kost — het is de enige waarbij ik je hier in arena.ai elke stap kan laten
bewijzen, en waarbij niets van andermans keuzes afhangt. Kies **B** als je sneller iets moois op
je scherm wilt en het prima vindt dat jij de visuele kant draait. **C** alleen als je liever
snel iets werkends hebt en de regie wilt delen.

*Zeg je A, dan werk ik die richting nu volledig uit in het plan (architectuur, modules, en wat er
in P0 precies komt) — zoals je vroeg — en daarna pas de haalbaarheidsronde.*
