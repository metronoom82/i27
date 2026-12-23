# DEMO-mappen + Documentation .md — classificatie (2026-12-23)

## Documentation .md (4 bestanden, gedownload naar google_drive/)
| bestand | grootte | classificatie |
|---|---|---|
| Animation_Spec.md | 7.036 B | **"Sentient Wallpaper" — Android/Kotlin-project van de gebruiker (NIET I76)** |
| Architecture_Design.md | 4.428 B | idem (MVVM/Koin/TamagotchiBrain, minSdk 21) |
| Slicing_Plan.md | 4.075 B | idem (sprite-slicing 1402×1122, OpenCV inpaint) |
| State_Machine_Matrix.md | 5.382 B | idem (SLEEPING/HUNGRY/STALKING/SCARED/HAPPY/EVOLVING) |

Alle vier = projectdocumentatie van een eigen app ("Sentient Wallpaper", Tamagotchi-achtige
live-wallpaper); los van het Interstate '76 RE-project, hier geclassificeerd en afgehandeld.

## DEMO-map (17 items) = **HyperBlade-demo (Activision, 1996)**
Geverifieerd door magic bytes (gedownload DEMOEX.SHP / DEMO.HQR / SLIGHTB.SMK):
| bestand | formaat | bewijs |
|---|---|---|
| DEMOEX/DEMOLN/DEMONX/DEMOPR.SHP | **MW2 "1.10"-shape-tabellen** (zelfde formaat als DATABASE.MW2 items 0x21-0x40) | `1.10` magic + u32 count (DEMOEX = 2 frames) |
| AAWE/ACRB/ATHG/SDOORB/SLIGHTB/SMON.SMK | **Smacker video v2** (`SMK2`) | SLIGHTB.SMK = `SMK2` |
| DEMO.HQR | archief, 308 entries, u32-offsettabel (Adeline-HQR-stijl) | u32 308 + offsets (0x43e, 0x4a6…) |
| DEMO.ACF ×3 (7,4/8,1/8,6 MB) | demo-resources (naam+grootte; niet gedownload) | — |
| DEMOINT1-6.BMP (308K ×6) | bitmaps (demo-interface-schermen) | naam+grootte |
| HB_3D.AVI (17,3 MB) | AVI-video "HyperBlade 3D" | naam+MIME |
| demo-controller.js ×2 (28K) | JavaScript (losstaand webbestand, niet game-data) | naam+MIME |

**Conclusie**: de DEMO-map bevat de **HyperBlade-demo #2** (README_23958 eerder geïdentificeerd).
De .SHP's zijn aantoonbaar het MechWarrior-2-shapeformaat en de .SMK's hetzelfde Smacker-formaat
als I76's filmpjes — engine-verwant materiaal, maar géén Interstate '76-content. Het RE-project
heeft hier niets openstaands: vorm en herkomst vastgelegd, bestanden niet van belang voor de
I76-formaten.
