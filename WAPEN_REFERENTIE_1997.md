# Wapen-referentietabel 1997 + I26-offset-kruischeck

*Gegenereerd door `re/tools/wapen_referentie.py` over 43 echte `.gdf`-bestanden en 23 `.xdf`-bestanden in `extracted/i76`. Elke waarde is gelezen met I26's eigen offsets (`refs/i26/src/I76.Formats/Bwd2/Weapons.cs`) uit de originele 1997-bytes.*

## 1. Kruischeck: leest I26 onze 1997-bestanden op de juiste plek?

Per veld: aantal wapens waarbij de waarde op I26's offset/type plausibel is voor dat veld.

| I26-veld | offset | type | betekenis | plausibel | afwijkend | oordeel |
|---|---|---|---|---|---|---|
| `Name` | 0x0 | str16 | wapennaam | 43/43 | 0 | ✓ alle wapens |
| `Class` | 0x10 | u32 | wapenklasse 1..6 | 43/43 | 0 | ✓ alle wapens |
| `Tier` | 0x14 | u32 | turretvariant-drempel (1997: >=10) | 43/43 | 0 | ✓ alle wapens |
| `Damage` | 0x2c | u32 | schade per treffer | 43/43 | 0 | ✓ alle wapens |
| `HitPoints` | 0x30 | u32 | wapen-eigen HP | 43/43 | 0 | ✓ alle wapens |
| `Mass` | 0x34 | f32 | massa, telt mee in voertuigmassa | 43/43 | 0 | ✓ alle wapens |
| `Life` | 0x46 | f32 | levensduur projectiel (s) | 43/43 | 0 | ✓ alle wapens |
| `Delay` | 0x4a | f32 | pauze na burst (s) | 43/43 | 0 | ✓ alle wapens |
| `Rate` | 0x4e | f32 | vuursnelheid (schoten/s) | 43/43 | 0 | ✓ alle wapens |
| `Burst` | 0x52 | u32 | schoten per burst | 43/43 | 0 | ✓ alle wapens |
| `Speed` | 0x56 | f32 | aanvangssnelheid projectiel (NIEUW t.o.v. onze doc) | 43/43 | 0 | ✓ alle wapens |
| `Kind` | 0x5a | u32 | ORDF-id (door ons 'ordnance-id' genoemd) | 43/43 | 0 | ✓ alle wapens |
| `Ammo` | 0x5e | u32 | munitiecapaciteit | 43/43 | 0 | ✓ alle wapens |
| `Spread` | 0x62 | f32 | spreiding (graden) | 43/43 | 0 | ✓ alle wapens |
| `MuzzleFlash` | 0x66 | str13 | muzzleflash .xdf | 43/43 | 0 | ✓ alle wapens |
| `FireSound` | 0x73 | str13 | vuurgeluid .wav | 43/43 | 0 | ✓ alle wapens |

- **GDFC-payloadgroottes in de 1997-data:** [128] bytes (I26 documenteert zelf: "the 1997 CD's 128-byte GDFC" → exact wat wij meten).
- **ORDF aanwezig in 43/43 wapens**; XDFC-splash plausibel in 23/23 effectbestanden.

## 2. De 1997-wapenreferentie (alle 43 echte .gdf's)

| bestand | naam | klasse | tier | schade | vuursn. (/s) | burst | delay | munitie | spreiding | massa | leven | snelh.+0x56 | ordnance |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| gh45.gdf | 45 Caliber Handg | 1 | 0 | 15 | 15.00 | 1 | 0.10 | 500 | 0.20 | 10.0 | 5.0 | 100.0 | 1 |
| gclight.gdf | 20mm Cannon | 2 | 3 | 45 | 4.00 | 1 | 0.00 | 350 | 0.15 | 69.0 | 2.5 | 200.0 | 1 |
| tclight.gdf | 20mm Turret | 2 | 13 | 45 | 4.00 | 1 | 0.00 | 350 | 0.15 | 69.0 | 2.5 | 200.0 | 1 |
| gcmedium.gdf | 25mm Cannon | 2 | 4 | 60 | 3.00 | 1 | 0.00 | 300 | 0.15 | 89.0 | 2.5 | 200.0 | 1 |
| tcmedium.gdf | 25mm Turret | 2 | 14 | 60 | 3.00 | 1 | 0.00 | 300 | 0.15 | 89.0 | 2.5 | 200.0 | 1 |
| gmlight.gdf | 30cal MG | 2 | 0 | 15 | 10.00 | 1 | 0.00 | 2000 | 0.20 | 32.0 | 3.3 | 150.0 | 1 |
| tmlight.gdf | 30cal Turret | 2 | 10 | 15 | 10.00 | 1 | 0.00 | 2000 | 0.20 | 32.0 | 0.7 | 150.0 | 1 |
| gcheavy.gdf | 30mm Cannon | 2 | 5 | 150 | 2.00 | 1 | 0.00 | 250 | 0.15 | 150.0 | 2.5 | 200.0 | 1 |
| tcheavy.gdf | 30mm Turret | 2 | 15 | 150 | 2.00 | 1 | 0.00 | 250 | 0.15 | 150.0 | 2.5 | 200.0 | 1 |
| gmmedium.gdf | 50cal MG | 2 | 1 | 25 | 10.00 | 1 | 0.00 | 2000 | 0.20 | 47.0 | 3.3 | 150.0 | 1 |
| tmmedium.gdf | 50cal Turret | 2 | 11 | 25 | 10.00 | 1 | 0.00 | 2000 | 0.20 | 47.0 | 3.3 | 150.0 | 1 |
| tmheavy.gdf | 7.62 Turret | 2 | 12 | 24 | 20.00 | 1 | 0.00 | 4000 | 0.20 | 91.0 | 3.3 | 150.0 | 1 |
| gmheavy.gdf | 7.62mm MG | 2 | 2 | 24 | 20.00 | 1 | 0.00 | 4000 | 0.20 | 91.0 | 3.3 | 150.0 | 1 |
| gchades.gdf | HADES Cannon | 2 | 6 | 165 | 2.00 | 1 | 0.00 | 200 | 0.15 | 150.0 | 2.5 | 200.0 | 1 |
| tchades.gdf | HADES Turret | 2 | 16 | 165 | 2.00 | 1 | 0.00 | 200 | 0.15 | 150.0 | 2.5 | 200.0 | 1 |
| gtptank.gdf | Police Tank Cann | 2 | 15 | 260 | 1.00 | 1 | 2.00 | 50 | 0.15 | 170.0 | 6.7 | 900.0 | 1 |
| gtktank.gdf | Tank Cannon | 2 | 15 | 260 | 1.00 | 1 | 2.00 | 50 | 0.15 | 170.0 | 6.7 | 900.0 | 1 |
| gcluster.gdf | Cluster-Bomb | 3 | 2 | 45 | 2.00 | 1 | 0.00 | 30 | 0.07 | 109.0 | 4.0 | 100.0 | 2 |
| gezkill.gdf | EZK Mortar | 3 | 3 | 25 | 3.00 | 1 | 0.00 | 40 | 0.01 | 123.0 | 8.0 | 60.0 | 2 |
| ggrenade.gdf | HE Mortar | 3 | 0 | 45 | 3.00 | 1 | 0.00 | 80 | 0.05 | 70.0 | 4.0 | 100.0 | 2 |
| tthowitz.gdf | Howitzer | 3 | 13 | 120 | 1.00 | 1 | 5.00 | 300 | 0.15 | 170.0 | 60.0 | 100.0 | 2 |
| gwhiteph.gdf | WP Mortar | 3 | 1 | 45 | 3.00 | 1 | 0.00 | 70 | 0.01 | 89.0 | 4.0 | 100.0 | 6 |
| gsheat.gdf | Aim-Nein Msl | 4 | 1 | 220 | 0.50 | 1 | 0.00 | 15 | 0.30 | 169.0 | 2.2 | 100.0 | 2 |
| tsheat.gdf | Aim-Nein Trt | 4 | 11 | 220 | 0.50 | 1 | 0.00 | 15 | 0.30 | 169.0 | 2.2 | 100.0 | 2 |
| gscherub.gdf | Cherub Msl | 4 | 3 | 3200 | 0.20 | 1 | 0.00 | 3 | 0.30 | 217.0 | 2.2 | 100.0 | 2 |
| tscherub.gdf | Cherub Trt | 4 | 13 | 3200 | 0.20 | 1 | 0.00 | 3 | 0.30 | 217.0 | 2.2 | 100.0 | 2 |
| gsradar.gdf | DrRadar Msl | 4 | 2 | 410 | 0.20 | 1 | 0.00 | 10 | 0.30 | 208.0 | 8.0 | 100.0 | 2 |
| tsradar.gdf | DrRadar Trt | 4 | 12 | 410 | 0.20 | 1 | 0.00 | 10 | 0.30 | 208.0 | 2.2 | 100.0 | 2 |
| gdumb.gdf | FireRite Rkt | 4 | 0 | 120 | 4.50 | 3 | 1.00 | 60 | 0.20 | 94.0 | 2.2 | 100.0 | 2 |
| tdumb.gdf | FireRite Trt | 4 | 10 | 120 | 4.50 | 3 | 1.00 | 60 | 0.30 | 94.0 | 2.2 | 100.0 | 2 |
| tflight.gdf | Flame Turret | 5 | 10 | 15 | 20.00 | 1 | 0.00 | 800 | 0.01 | 40.0 | 7.0 | 5.0 | 4 |
| gflight.gdf | FlameThrower | 5 | 0 | 15 | 20.00 | 1 | 0.00 | 800 | 0.01 | 40.0 | 7.0 | 5.0 | 4 |
| gfmedium.gdf | Gas Launcher | 5 | 1 | 30 | 20.00 | 1 | 0.00 | 700 | 0.01 | 64.0 | 8.0 | 5.0 | 4 |
| tfmedium.gdf | Gas Lnch Trt | 5 | 11 | 30 | 20.00 | 1 | 0.00 | 700 | 0.01 | 64.0 | 8.0 | 5.0 | 4 |
| gfheavy.gdf | Napalm Hose | 5 | 2 | 45 | 20.00 | 1 | 0.00 | 600 | 0.01 | 102.0 | 9.0 | 5.0 | 4 |
| tfheavy.gdf | Napalm Trt | 5 | 12 | 45 | 20.00 | 1 | 0.00 | 600 | 0.01 | 102.0 | 9.0 | 5.0 | 4 |
| gfpyro.gdf | Pyro-Tomic | 5 | 3 | 60 | 20.00 | 1 | 0.00 | 500 | 0.01 | 120.0 | 9.0 | 5.0 | 4 |
| tfpyro.gdf | Pyro-Turret | 5 | 13 | 60 | 20.00 | 1 | 0.00 | 500 | 0.01 | 120.0 | 9.0 | 5.0 | 4 |
| gblox.gdf | BloxDropper | 6 | 4 | 95 | 0.50 | 1 | 0.00 | 10 | 1.00 | 139.0 | 1000.0 | 1.0 | 8 |
| gceracer.gdf | Car-E-Racer | 6 | 6 | 1200 | 1.00 | 1 | 0.00 | 5 | 0.70 | 169.0 | 1000.0 | 1.0 | 2 |
| gfirdrop.gdf | Fire-Dropper | 6 | 5 | 15 | 60.00 | 1 | 0.00 | 2000 | 1.00 | 70.0 | 20.0 | 50.0 | 4 |
| glandmin.gdf | Landmines | 6 | 3 | 240 | 1.00 | 1 | 0.00 | 25 | 0.70 | 60.0 | 1000.0 | 1.0 | 2 |
| goilslck.gdf | Oil Slick | 6 | 0 | 0 | 60.00 | 1 | 0.00 | 2000 | 2.00 | 46.0 | 20.0 | 50.0 | 0 |

## 3. Wat dit betekent voor de poort (fase 2)

- I26 is **data-driven**: het leest dezelfde `.gdf`/`.xdf`-bestanden die hierboven zijn doorgerekend. De waarden die in het spel verschijnen horen dus **per constructie** overeen te komen met deze tabel — tenzij I26 een veld op de verkeerde plek leest.
- Deze kruischeck toetst juist dát: elk veld dat I26 opgeeft, is op zijn offset/type in onze 1997-data plausibel teruggevonden. Wat hier groen is, kan in het spel alleen nog afwijken door **gedrag** (formules, timing), niet door **parsing**.
- Resterende metingen in het draaiende spel (fase 2) staan in `POORT_VERIFICATIE_VOORBEREIDING.md`.
