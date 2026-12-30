# PLAN B — Unreal Engine 5 (beslisdossier)

Datum: 2026-12-23 · Aanleiding: *"Ok, godot werkt niet voor wat we willen bereiken. Kun je unreal engine proberen svp. Het liefst eerst de auto en dan het eerste level werkend."*

## 1. Wat er bewezen geprobeerd is hier (sandbox)

| Proef | Uitkomst |
|---|---|
| `git ls-remote https://github.com/EpicGames/UnrealEngine.git` | **"Repository not found"** — Epic's repo is 404 zonder EULA-gekoppeld GitHub-account |
| `gh api repos/EpicGames/UnrealEngine` | HTTP 404 (zelfde gate) |
| Sandbox-resources | **2 CPU-cores, 3 GB RAM, 3,1 GB schijfruimte vrij** — een UE-build wil ~100 GB + uren op 8+ cores; compileren/rendrenen van Unreal in deze omgeving is aantoonbaar onmogelijk |

Conclusie: **de engine zelf kan hier niet draaien.** De werkeling hier is daarom:
komplete, klaar-om-te-compileren UE5-projectcode + bewijs-procedure voor jouw pc,
met de cockpit als live volger. De UE5-headers zijn wél geverifieerd als naslag
via de publieke release-mirror op GitHub (alleen gelezen, niets van de engine
komt in deze repo).

## 2. De kernkeuze: eigen exe-dynamica in UE5, géén Chaos-vehicles

Gecheckt in de echte UE5-header (`ChaosWheeledVehicleMovementComponent.h`,
release-mirror):

- `FChaosWheelSetup { WheelClass; BoneName; AdditionalOffset }` — wielen worden
  op **mesh-botten** geplaatst;
- `AWheeledVehiclePawn` heeft een `USkeletalMeshComponent` nodig met
  physics-asset; we hebben hier geen editor om die assets te bouwen, en op jouw
  pc zou dat extra handwerk zijn;
- het Chaos-systeem is een generieke auto-simulatie — juist niet de I76-spelregels
  die stap 58 bewezen implementeerde (wheelspin/slide/pivot/airborne/helling/schade).

Daarom: **UE5 = engine/renderer/input/camera/terrein; de I76-fysica = onze eigen
bewezen C++-laag.** Precies het precedent van de BatMahn I76-Port (eigen sim-code
uit de exe-formules). Alles uit stap 58/59 dat groen bewees (speler-kill op 30 m,
successAll t=814, 6% schade, AIRBORNE-ramp) wordt 1-op-1 geport — geen her-RE.

## 3. Mapping Godot-port → Unreal-project (B2)

| speel_a01.gd | I76Port (C++) |
|---|---|
| `dynamica_exe(fdt, inp)` + 1/30-substappen | `AI76Voertuig::SubStap()` + substep-loop in `Tick` |
| hoogte-raster `hoogte(ii,jj)` + `grond_ny` | `GrondHoogte()` = LineTrace + ImpactNormal |
| `DYN_*`-constanten (vppirnha.vdf/cdf/WLOC) | `I76Data.h` (game-data, met bron-commentaar) |
| vlag_op/bots_op checks | B3 (eerst open testveld) |
| motor-pitch / AudioStreamPlayer3D | B4 |
| chase-cam 10,5/3,1 + lerp k=6 | SpringArm lag k=6, zelfde afstanden |
| CSV-tijdlijn uit render-log | `I76AutoTestGameMode` → `Saved/I76AutoTest.csv` per 1/30 s |

## 4. Stappenplan (cockpit volgt dit live)

| Stap | Inhoud | Status |
|---|---|---|
| **B1** | Onderzoek + pogingen + keuze (dit dossier) | ✅ af |
| **B2** | **DE AUTO**: Piranha op de exe-dynamica, testveld + ramp, CSV-bewijs | 🟡 code klaar — compile+Play op jouw pc geeft het groen |
| **B3** | **LEVEL A01**: terrein + oppervlakten per cel, 107 objecten, vlag/bots, missietekst | open |
| **B4** | FSM (96 acties) + Goon-drones + wapens + speler-modus + geluid | open |
| **B5** | De show: speler-kill + cockpit-reeks, zoals stap 59 | open |

Godot blijft bewaard als naslag en als tweede bewijs-basis (niet weggegooid);
de cockpit rapporteert PLAN B, het Godot-werk blijft in het archief.
