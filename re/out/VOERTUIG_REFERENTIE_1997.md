# Voertuig-referentietabel 1997 + I26-offset-kruischeck

*Gegenereerd door `re/tools/voertuig_referentie.py` over 34 `.vdf`'s, 280 `.vcf`'s, 70 `.wdf`'s en `compnent.cdf` in `extracted/i76`. Elke waarde is gelezen met I26's eigen offsets uit de originele 1997-bytes.*

## 1. Kruischeck: leest I26 onze voertuigdata op de juiste plek?

| soort | veld | offset | type | betekenis | plausibel | afwijkend | oordeel |
|---|---|---|---|---|---|---|---|
| VDFC (carrosserie) | `Name` | 0x0 | str20 | klassenaam (20 tekens, CarNames.OfBody) | 34/34 | 0 | ✓ alles |
| VDFC (carrosserie) | `Class` | 0x14 | u32 | object class: 1 auto, 8 emplacement, 9 luchtvaartuig | 34/34 | 0 | ✓ alles |
| VDFC (carrosserie) | `Size` | 0x18 | u32 | pantserbudget-/geluidsklasse (5 trucks/bus, 6 tank, 7 vliegtuig) | 34/34 | 0 | ✓ alles |
| VDFC (carrosserie) | `Mass` | 0x30 | f32 | massa (f32) → rigidbody | 34/34 | 0 | ✓ alles |
| VDFC (carrosserie) | `Drag` | 0x38 | f32 | luchtweerstand → topsnelheid | 34/34 | 0 | ✓ alles |
| VCFC (autofile) | `Name` | 0x0 | str16 | autovariantnaam | 280/280 | 0 | ✓ alles |
| VCFC (autofile) | `Vdf` | 0x10 | str13 | carrosseriebestand (.vdf) | 280/280 | 0 | ✓ alles |
| VCFC (autofile) | `Vtf` | 0x1d | str13 | verfbestand (.vtf) | 280/280 | 0 | ✓ alles |
| VCFC (autofile) | `EngineId` | 0x2a | i32 | motorrij in compnent.cdf | 280/280 | 0 | ✓ alles |
| VCFC (autofile) | `SuspId` | 0x2e | i32 | veringsrij | 280/280 | 0 | ✓ alles |
| VCFC (autofile) | `BrakeId` | 0x32 | i32 | remmenrij | 280/280 | 0 | ✓ alles |
| WDFC (wiel) | `Name` | 0x0 | str16 | wielnaam | 70/70 | 0 | ✓ alles |
| WDFC (wiel) | `Hp` | 0x28 | i32 | wiel-HP (klapband) | 70/70 | 0 | ✓ alles |
| WDFC (wiel) | `Mass` | 0x2c | f32 | massa per wiel — I26 telt 2× (paar per slot) | 70/70 | 0 | ✓ alles |
| WDFC (wiel) | `SizeFac` | 0x30 | f32 | size-/gripfactor | 70/70 | 0 | ✓ alles |

## 2. compnent.cdf (motoren, remmen, vering)

| chunk | # | hp | +4 (power/strength/handling) | percent | massa | code |
|---|---|---|---|---|---|---|
| ENGN | 0 | 300 | 104440.000 | – | 200.0 | 'eng01' |
| ENGN | 1 | 300 | 138010.000 | – | 230.0 | 'eng02' |
| ENGN | 2 | 300 | 193960.000 | – | 275.0 | 'eng03' |
| ENGN | 3 | 300 | 290940.000 | – | 340.0 | 'eng04' |
| BRAK | 0 | 150 | 1.000 | – | 12.0 | 'bra01' |
| BRAK | 1 | 150 | 1.300 | – | 15.0 | 'bra02' |
| BRAK | 2 | 150 | 1.600 | – | 17.0 | 'bra03' |
| BRAK | 3 | 150 | 2.000 | – | 20.0 | 'bra04' |
| SUSP | 0 | 200 | 1.000 | 0.0 | 35.0 | 'sus01' |
| SUSP | 1 | 200 | 1.250 | 10.0 | 37.0 | 'sus02' |
| SUSP | 2 | 200 | 1.550 | 20.0 | 41.0 | 'sus03' |
| SUSP | 3 | 200 | 2.000 | 45.0 | 46.0 | 'sus04' |

Labeltabellen: NTBL 4 (['261ci  6 cyl', '305ci  V-8', '432ci  SHO V8', '595ci  V-10']), BTBL 4 (['4-Wheel Drum', 'Disc & Drum', '4-Wheel Disc', 'Aircraft Brk']), STBL 4 (['Stock', 'Sway Bars', 'Coil Overs', 'EtherX Rally']).

## 3. Kruisverwijzingen vanuit de autofiles (praktijkcheck voor de poort)

I26 laadt een auto door de bestanden te openen die de `.vcf` noemt. Bestaat elk genoemd bestand in onze data?

- **vdf**: 278/280 verwijzingen gevonden — ONTBREKEND: [{'vcf': 'norlepr.vcf', 'veld': 'Vdf', 'waarde': 'valepre.vdf', 'autonaam': 'normal'}, {'vcf': 'norroyl.vcf', 'veld': 'Vdf', 'waarde': 'vcroyal.vdf', 'autonaam': 'nornal(black)'}]
- **vtf**: 280/280 verwijzingen gevonden — geen ontbrekende
- **wdf**: 508/508 verwijzingen gevonden — geen ontbrekende
- **wielen met opzettelijke `null`-waarde**: 332 (emplacements, geschutskoepels, luchtvaartuigen — die hebben geen wielen)

### Data-eigenaardigheden in het origineel (geen blokkade)

Twee autofiles verwijzen naar een carrosserie die niet bestaat: `norlepr.vcf` ('normal', pantser 100 overal) → `valepre.vdf` (heet in werkelijkheid `valepric.vdf`), en `norroyl.vcf` ('nornal(black)') → `vcroyal.vdf` (heet `vcroyale.vdf`). Dit zijn dev-resten uit de originele 1997-data — de echte autovarianten (`valepre1/2/3.vcf`, `vcroyal1/2/3.vcf`) verwijzen alle correct. I26 zal alléén op deze twee bestanden zijn body niet vinden; alle overige 278 autofiles lossen volledig op.

## 4. Wat dit betekent voor de poort (fase 2)

- Net als bij de wapens is I26 **data-driven**: het leest dezelfde `.vdf`/`.vcf`/`.wdf`/`compnent.cdf`-bestanden die hier zijn doorgerekend.
- Wat hier groen is, kan in het spel alleen nog door **gedrag** afwijken (fysica, formules), niet door **parsing**.
- Resterende metingen in het draaiende spel staan in `POORT_VERIFICATIE_VOORBEREIDING.md`.
