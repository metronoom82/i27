# Fase 2 voorbereid — verificatieformulier I26 ↔ originele 1997-game

*Doel: zodra I26 draait (fase 1), kan de verificatie in één keer uitgevoerd worden. Alles wat vooraf te toetsen was, is al gedaan — dit document bevat de resterende metingen, met per meetpunt de plek in I26 en de verwachte 1997-waarde uit echte bytes.*

## 0. Wat er AL vooraf bewezen is (hoeft u niet meer te meten)

Deze ronde is I26's **parsing** volledig tegen onze 1997-data getoetst (`re/tools/wapen_referentie.py` → `re/out/WAPEN_REFERENTIE_1997.md`):

- **Alle 16 GDFC-velden die I26 leest, zijn in 43/43 echte `.gdf`'s plausibel op hun offset en type** — naam, klasse, tier, schade, HP, massa, levensduur, delay, vuursnelheid, burst, snelheid, ordnance-id, munitie, spreiding, muzzleflash, vuurgeluid.
- GDFC-payload in onze 1997-data = **128 bytes**, exact wat I26 documenteert ("the 1997 CD's 128-byte GDFC"); hun `SoundMode`/`PlateOn`/`PlateOff` worden bij ons correct 0/leeg.
- GDFC +0x56 ("initial speed" bij I26) is in alle wapens **gelijk aan de ORDF-projectielsnelheid** — dat veld stond nog niet eens in onze eigen GAMEPLAY_STATS.md en is nu bevestigd.
- I26's specifieke bewering *"the renumbering missed the two tank guns, gtptank and gtktank at tier 15"* klopt tegen onze bytes: beide staan op **tier 15**.
- Kruistoets op eerder RE-werk: **50cal MG = 25 schade** (`gmmedium.gdf`), precies de waarde die P4 onafhankelijk uit de exe haalde.
- **Bereikregel gesloten:** `levensduur × ORDF-snelheid` = exact **500,0** bij 15 wapens (handgeweren, alle MG's en kanonnen + turret-tweelingen) en exact **1000,0** bij 13 wapens (alle raketten + alle droppers) — de "500 guns / 1000 missiles"-regel uit onze docs staat letterlijk in de data. P4's open punt is hiermee dicht.
- Savegames: 57/57 echte saves parsen met onze eigen parser; I26's `OriginalSaveEntry.ReadDir` is slack-tolerant zoals het spel (hun eigen commentaar: *"Bytes after the last record are ignored"*).

**Ook de voertuigkant is vooraf bewezen** (`re/tools/voertuig_referentie.py` → `re/out/VOERTUIG_REFERENTIE_1997.md`): alle 15 velden die I26 uit `.vdf`/`.vcf`/`.wdf` leest zijn plausibel over 384 bestanden (34 carrosserieën, 280 autofiles, 70 wielen, plus `compnent.cdf`), en **elke kruisverwijzing klopt**: 280/280 texturen, 508/508 wielen (de 332 `null`-waarden zijn opzettelijk — emplacements en luchtvaartuigen hebben geen wielen) en 278/280 carrosserieën — de twee ontbrekende zijn dev-resten uit 1997 zelf (`norlepr.vcf` 'normal' en `norroyl.vcf` 'nornal(black)'; de echte varianten verwijzen correct).

**Gevolg:** wat in I26 op het scherm verschijnt, kan per constructie al niet meer door een parseerfout afwijken — niet bij wapens, niet bij voertuigen. Wat resteert is **gedrag**: formules, timing en afronding. Dát is wat u hieronder meet.

**Aanvulling 2026-12-23 (missies/terrein/geo):** óók deze datasoorten zijn vooraf tegen onze
1997-bestanden getoetst — 40 missies + 40 terreinen + 7 `.geo`-bestanden, allemaal groen. Onderweg
is één fout in **onze eigen** documentatie gevonden en gecorrigeerd (WRLD-offsets stonden in de
WREV 9-layout, terwijl al onze missies WREV 8 zijn) en zijn I26's vijf "onbekende" `.geo`-velden
bewezen ongebruikt door de 1997-engine. Bronnen: `re/out/MISSIE_TER_REFERENTIE_1997.md` en
`re/out/GEO_FORMAAT_1997.md`.

## 1. Hoe u dit formulier gebruikt

1. Start I26 met onze installatiemap (zie `I26_START_CHECKLIST.md`).
2. Doorloop de metingen hieronder in één missie (voorstel: A01 of een bookmark-save uit het LOAD-bord).
3. Vul per meetpunt de kolom **I26-waarde** in (ruwe notitie is genoeg).
4. Geef mij de ingevulde lijst terug — ik leg hem naast de 1997-referentie, verklaar elk verschil en leg alles vast in `re/out/POORT_VERIFICATIE.md`.

## 2. Meetpunten — wapens (de kern van de slice)

Verwachte waarden uit `re/out/wapen_referentie_1997.json` (echte `.gdf`/`.ordf`-bytes). I26 leest dezelfde bestanden, dus deze waarden horen terug te komen in de wapen-tips/loadout-info of meetbaar te zijn in gedrag.

| # | Wat meten | Waar in I26 (bron) | Verwachte 1997-waarde (bewijs) | I26-waarde |
|---|---|---|---|---|
| W1 | Schade per treffer 50cal MG | `GizmoDef.Damage` → `RoundPacket()` (Combat.cs:1777-1785) | **25** (`gmmedium.gdf` GDFC +0x2c) | |
| W2 | Schade per treffer 20mm Cannon | idem | **45** (`gclight.gdf`) | |
| W3 | Schade per treffer 30mm Cannon | idem | **150** (`gcheavy.gdf`) | |
| W4 | Champion-moeilijkheid = ×1,0 | `DifficultyFactor` (Combat.cs:140-141), default Difficulty=1 | ×1,0 → 50cal doet 25 bij default | |
| W5 | Wimp/Badass-factoren | idem | ×2,0 resp. ×0,75, alleen spelers-schoten | |
| W6 | Vuursnelheid 50cal MG | `GizmoDef.Rate` (GDFC +0x4e) | **10,0 schoten/s** (`gmmedium.gdf`) | |
| W7 | Vuursnelheid 20mm Cannon | idem | **4,0/s** (`gclight.gdf`) | |
| W8 | Burst + delay (50cal) | `Burst` +0x52, `Delay` +0x4a | **burst 1**, delay na burst | |
| W9 | Munitie 50cal MG | `Ammo` +0x5e | **2000** | |
| W10 | Spreiding 50cal MG | `Spread` +0x62 | **0,2°** | |
| W11 | Projectielsnelheid 50cal | `Speed` +0x56 én ORDF +0x04 (beide gelezen) | **150 m/s** (GDFC en ORDF zijn gelijk) | |
| W12 | Bereik 50cal MG = 500 m | `Life` +0x46 × ORDF-speed | 3,333 × 150 = **500,0** (exact) | |
| W13 | Bereik FireRite-raket = 1000 m | idem | 2,222 × 450 = **1000,0** (exact) | |
| W14 | ORDF-damagebits: kogel=1, explosief=2, vuur=4, impact=8 | `OrdnanceDef.Mask` +0x0c | 50cal/20mm/30mm mask=**1** (kogel) | |
| W15 | Zwaartekracht projectiel (0 = recht) | ORDF +0x08 | 50cal/20mm/30mm: **0,0** | |
| W16 | Dropper Oil Slick: klasse 6, schade 0 | `Class` +0x10 | klasse **6**, damage **0**, rate **60/s** | |

## 3. Meetpunten — gedrag en sfeer (tweede ring)

| # | Wat meten | Waar in I26 (bron) | Verwachte 1997-waarde (bewijs) | I26-waarde |
|---|---|---|---|---|
| G1 | Inslagklasse auto = 1 | `ImpactClassOf` (Combat.cs:1773) | 1/4/8/9 → 1 (auto), 2/0xC → 2 (gebouw), 3/0xB → 3 | |
| G2 | Ruw-terreinschade boven 7,65 m/s | `VehicleStep.cs:179/231` | drempel **7,65 m/s** | |
| G3 | Schade-→-handling vering zakt naar 0,5 | Parts.cs (Suspension) | ondergrens **0,5** | |
| G4 | Turret-wapen: tier ≥ 10 geldt als turret (1997-regel) | `MountsAsTurret => Tier >= 10` (Weapons.cs:95-104) | 20mm Turret (tier 13) monteert als style 3 | |
| G5 | Tank-guns gelden als turret op CD-data | hun commentaar Weapons.cs | gtptank/gtktank **tier 15** → ja | |
| G6 | Originele bookmark-save laden | LOAD-bord (`OriginalSaveFolders.Read`) | **13 bookmarks** zichtbaar, scene 2–16, namen als "TRUTH", "So Many Turrets" | |
| G7 | Bookmark speelt juiste scene | `OriginalSaveEntry.Plays` | state 1 → scene+1 (save000 = scene 1 → speelt scene 2) | |
| G8 | Autonaam uit save klopt | GarageRec +0x00 | alle 13 = **"Picard Piranha"** (variant "Stock (Orange)") | |

## 3b. Meetpunten — voertuigen (aanvulling, verwachte waarden uit echte bytes)

| # | Wat meten | Waar in I26 (bron) | Verwachte 1997-waarde (bewijs) | I26-waarde |
|---|---|---|---|---|
| V1 | Autonaam in garage/melee-lijst | `CarNames.OfBody` (VDFC +0x00, 20 tekens) | Picard Piranha = 'Picard Piranha'; check 3 andere auto's | |
| V2 | Massa van de auto | VDFC +0x30 (VehicleFactory.cs:118) | `vppirnha.vdf`-waarde uit `VOERTUIG_REFERENTIE_1997.md` | |
| V3 | Topsnelheid-gevoel vs luchtweerstand | VDFC +0x38 drag | per auto uit de tabel | |
| V4 | Pantser per zijde | VCFC +0x5d (4×i32, tienden) | waarden uit de autofile (tenths, 910 = 91) | |
| V5 | Motor/keuze: 4 motoren, 4 remmen, 4 veringen | compnent.cdf ENGN/BRAK/SUSP + NTBL/BTBL/STBL | labels en waarden uit `VOERTUIG_REFERENTIE_1997.md` §2 | |
| V6 | Wiel-paar telt dubbel in de massa | `mass += 2 × WDFC+0x2c` (VehicleFactory.cs:151) | klopt met onze RE ("paar per slot") | |
| V7 | Klapband-gedrag bij weinig HP | WDFC +0x28 hp; I26 `BlowOut` bij Ratio ≤ 0,25 | band klapt bij ≤ 25% HP | |
| V8 | Geschutskoepels/emplacements zonder wielen laden | 332 `null`-wiel-verwijzingen | laden zonder fout (c1-c4, t0/t1, vx-helikopters) | |

## 3c. Meetpunten — missies, terrein en `.geo` (aanvulling, bewezen uit echte bytes + de exe)

| # | Wat meet u in I26 | Bron in I26 | Verwachte 1997-waarde (uit onze data) | Uw meting |
|---|---|---|---|---|
| M1 | Startmissie `a01` laadt terrein en lucht | `Mission/WorldSettings.cs` WRLD | **WREV 8** in álle 40 missies; I26 leest onze bestanden in de kortere layout (−13 B) | |
| M2 | Tijd van de dag / stand van de zon | WRLD +0x86 (WREV 8) | echte tijden 0/6/9/15/21 (A01 = **15**) | |
| M3 | Verrekijk / far clip | WRLD +0x12a (WREV 8) | **600 in alle 40 missies** | |
| M4 | Oppervlakte onder de auto (grip, rolweerstand, bonk) | `Mission/SurfaceTable.cs`, WRLD +0x8a | 8 rijen × 20 B; de stokwaarden dirt 1,9 / sand 1,5 (+3 schade/s) / asphalt 2,1 / … | |
| M5 | Kaartscherm (M-toets) toont het overzicht | `Main.cs` `OpenPicture`, WRLD +0x79 | `zmap6*.map` → bestaat als `.vqm` in het ZFS; I26's `.vqm`-fallback moet het **40/40** laden | |
| M6 | Onmisbare rand van de kaart: AI rijdt er niet af | `.ter`-sample bit 12 | impassable-vrag staat op **álle 55.358 ring-grond-samples** (100,0000%, 40/40 missies) | |
| M7 | Ontbrekende film crasht niet | `Ui/MoviePlayer.cs` | T14 noemt `preview.smk` dat niet bestaat → I26 meldt het en **gaat door** | |
| M8 | Wrakstukken/koplampen/wijzernaald laden | `Geo/GeoMesh.cs` | 7 `.geo`-bestanden parsen; hun `Unk_*`-velden worden door de 1997-engine **niet gelezen** (bewezen, `re/out/GEO_FORMAAT_1997.md`) | |

## 4. Bekende bewuste afwijkingen — NIET als fout tellen

Uit I26's eigen `docs/deviations.md` (hun CHARTER §4), relevant voor bovenstaande metingen:

- **Co-op-schadefactor** (`CoopDamageFactor`, "the port's") — alleen in co-op, niet in singleplayer.
- **De 1997-turretregel** (`MountsAsTurret => Tier >= 10`): met 1998-data verandert die alleen de twee tank-guns; met onze 1997-CD-data geldt hij voor alle 18 wapens met tier ≥ 10.
- Eigen netcode (1–32 spelers), optionele moderne fysica (`--modern-physics`, F7), checkpoints/reconfigure-uitbreidingen — raken de wapenmetingen hierboven niet.

## 5. Wat te doen als iets afwijkt

1. Noteer het meetpunt, de I26-waarde en de verwachting uit dit formulier.
2. **Niet direct concluderen dat I26 fout zit** — eerst drie mogelijkheden langs:
   a. meet ik iets anders dan het veld (bv. schade per seconde i.p.v. per treffer)?
   b. is het een gedocumenteerde afwijking (zie §4 of hun `deviations.md`)?
   c. is onze 1997-waarde de juiste voor díe situatie (moeilijkheid, spelers/AI, singleplayer/co-op)?
3. Geef het aan mij door — ik zoek het uit in I26's broncode (die hebben we lokaal) en in onze eigen exe-disassembly, en leg de uitkomst vast.

## 6. Nog niet vooraf te toetsen (blijft voor het draaiende spel)

- Of de waarden ook zo **voelen** (timing, vuurritme, druppeltempo) — gedrag, geen data.
- Of I26's loadoutscherm dezelfde **indeling** toont als de 1997-shell ("Fwd"/"Top"/"Rear"/"Dropper") — UI-vergelijking.
- Of een originele save **volledig** goed laadt (garage, inventory, reparatierij) — deels G6–G8 hierboven, de rest bij het spelen.
