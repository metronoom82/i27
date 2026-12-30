# I76Port — Unreal Engine 5 · PLAN B, stap B2: **DE AUTO**

De auto (Piranha, de speler-wagen van missie A01) rijdt hier op **de bewezen
exe-dynamica** uit stap 58/59 — dezelfde formules die in de Godot-port missie 1
won (speler-kill op 30 m, successAll t=814, 6% schade). Unreal levert de
renderer, camera, input en later het terrein; de I76-fysica blijft onze eigen
RE-kern (zelfde aanpak als de BatMahn I76-Port: eigen sim-code uit de exe).

**Waarom geen Chaos-vehicles:** het Chaos-vehiclesysteem is een generieke
auto-simulatie (geen I76-spelregels zoals wheelspin/slide/pivot/airborne uit
dyn.c) én vraagt een skeletmesh met wiel-botten + physics-asset
(`FChaosWheelSetup::BoneName` in de echte UE5-header). Onderbouwing:
`re/out/PLAN_B_UNREAL.md`.

## Vereisten (jouw pc)

- Windows 10/11 (of Linux), **UE 5.4 t/m 5.8** via de Epic Launcher (5.4 is de
  minimale; het project staat op "5.6", de editor vraagt bij openen de juiste
  versie te kiezen — dat is prima)
- **Visual Studio 2022** (Windows) met workload *Game development with C++*,
  of clang (Linux)

## Stappen

1. Open `poort/unreal/I76Port/I76Port.uproject` (dubbelklik → versie kiezen →
   hij compileert de C++ zelf, 2–5 min).
2. In de editor: **Tools ▸ Execute Python Script** → kies
   `Content/Python/opzet_auto.py`. Dit maakt `/Game/TestVeld` (400×400 m
   asfalt + lanceringshelling + PlayerStart) en slaat op.
3. Open `/Game/TestVeld` en druk op **Play**.
   - **W** gas · **S** rem · **A/D** stuur · **SPATIE** handrem · **R** reset
4. Rij vol gas naar de helling (40 m vooruit) → je vliegt: **AIRBORNE**,
   precies de ramp-proef van stap 58.

## Wat je moet zien (en waar het bewijs ligt)

- Linksonder in beeld: `PIRANHA · km/h · gear · rpm · SLIDE/WHEELSPIN/AIRBORNE`.
- Bij 100 km/h: een groene melding `0-100 km/h in … s` (peak 104440 W = ~140 pk,
  RWD-begrenzing: wheelspin bij weglopen van de 1e versnelling — WDFC-regel).
- **`Saved/I76AutoTest.csv`** in het project: elke 1/30 s een rij
  (`rij;t;x;y;z;kmh;rpm;gear;air;slide;spin`) + SUMMARY-regel met top-snelheid,
  0-100-tijd en aantal AIRBORNE-events. Dit is het B2-bewijsbestand — stuur het
  pad of de inhoud terug, dan zet de cockpit B2 op groen.

## Grenzen van B2 (bewust zo klein gehouden)

- Open testveld: geen vlaggen/bots-objecten/drones (B3 hangt de echte
  vlag_op/bots_op-laag in — die logica is al bewezen in de Godot-port).
- Achteruit rijden volgt in B4 (RATIO[0]=3.0 is er al, de exe-flow wordt dan
  met de reverse-ratio bewezen).
- Oppervlak = A01-asfalt (grip 1,90/rolling 0,03) vast; B3 maakt het per cel.
- Camera 10,5 m/3,1 m, lerp k=6 (de stap-58-waarden).

## Data versus afgeleid

Alle getallen staan met bron in `Source/I76Port/I76Data.h`: massa 1320 kg,
drag 0.0003, peak 104440 W, wielbasis 2.6579, track 1.4781, pivot −1.2978,
wiel-Y 0.3279, ratio's {3.0, 0, 1.67, 0.96, 0.67} @0x4d5cc0, rpm 1050–7000 —
**game-data**. Romp-maten (4.6×1.6×1.0 m), stuur-max 30°, input-ramps, vaste
1/30 s-tick en camera-lag — **AFGELEID**, expliciet gemarkeerd.

## Volgende stappen (het cockpit-plan)

- **B3** — level A01: terrein + oppervlakten + 107 objecten (de geo/vqm-
  export van de Godot-kant wordt hergebruikt), vlag/bots-laag, missietekst.
- **B4** — FSM + drones + wapens + speler-modus (dezelfde 96-actietabel, Goon
  met zijn eigen data), CB-geluid, win/lose.
- **B5** — de show: speler-modus, kill-moment, cockpit-reeks.

---

# B3 — LEVEL A01 in Unreal (data + scripts klaar)

Het hele level is geëxporteerd uit de 1997-data naar `Data/A01/` (door
`tools/export_a01_unreal.py`, alle cijfers gecontroleerd):

| Bestand | Inhoud |
|---|---|
| `terrein.glb` | 384×384 hoogte-raster (hoogte in tienden van een meter, bits 0-11), 147.456 hoekpunten, 286.812 driehoeken; 4 oppervlaktesoorten in 1997-kleuren + **rood = ondoordringbaar** (a01_vlag.bin) |
| `obj_*.glb` (9×) | de echte modellen met per-face 1997-kleuren: de Piranha (2.214 hoekpunten, 19 kleuren), de 6 Goon-drones, 89× nsaguar1, de aaramp3-lanceringshelling (2×), swmtr, bcrhopr, de 3 i*d27-types |
| `a01_place.json` | 107 objecten op hun echte plek (UE-cm) en yaw (90 − Godot-yaw) |
| `a01_paden.json` | de 10 FSM-paden (pStart, sPoint, cam1/2, perimeter, …) — B4-voer |
| `a01_vlaggen.json` | 21.731 ondoordringbare cellen — B4: vlag/bots-laag |
| `a01_oppervlakten.json` | grip/rolling/bump/damage per opp-id (B4: per-cel grip) |
| `a01_meta.json` | oorsprong (600, 48600), schaal 5 m, user-start = de Piranha-objectplek |

## A01 in de editor (op jouw pc)

1. Open het project (`I76Port.uproject`).
2. **Tools ▸ Execute Python Script** → `Content/Python/opzet_level_a01.py`:
   maakt `/Game/A01`, importeert alle GLB's, zet het terrein op de echte
   oorsprong, plaatst de 107 objecten, zet een PlayerStart op de echte
   user-start en slaat op.
3. Play → rij het echte A01 (W/S/A/D, SPATIE, R). Rijd tegen een
   **aaramp3-helling** (2× in het level, 20×2×15 m) voor de AIRBORNE-proef.
4. Bewijs: `Saved/I76AutoTest.csv` (+ AIRBORNE-events in het log).

Overzichtskaart van de export:
`re/progress/beelden/planb_b3_terrein_overzicht.png` (uit de echte
oppervlakte-/vlag-bytes; dezelfde layout als de Godot-shows).

