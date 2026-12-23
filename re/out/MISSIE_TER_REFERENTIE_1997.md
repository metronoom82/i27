# Missie- en terrein-referentietabel 1997 + I26-parser-kruischeck

*Gegenereerd door `re/tools/missie_terreferentie.py` over 40 `.msn`'s en 40 `.ter`'s.
Elke waarde gelezen met I26's eigen offsets en layout-regels (`MissionFile.cs`, `WorldSettings.cs`, `SurfaceTable.cs`, `Terrain.cs`).*

## 1. De WREV-vraag: welke layout hebben ONZE 1997-missies?

- WREV-waarden in onze missies: **{8: 40}** → {'WREV8 (1997, -13 B)': 40}
- I26 documenteert: WREV 8 = de 1997-release (13 bytes korter, geen horizon-veld), WREV 9 = GOG/1998.
  **Onze 40 missies zijn alle 40 WREV 8** — I26 leest ze dus in de juiste, kortere layout.

### Beslechting van een tegenspraak in onze eigen documentatie

Onze `re/out/GAMEPLAY_STATS.md` noemde `WRLD +0x93` hour en `+0x137` far_clip — dat is de **WREV 9-layout**.
Omdat onze bestanden WREV 8 zijn, is dat voor onze data aantoonbaar verkeerd. Empirische A/B-toets:

| veld | WREV8-offset (1997) | WREV9-offset (1998/GOG) |
|---|---|---|
| hour_of_day plausibel (0..23) | **40/40** | 40/40 (allemaal 0 → onzin: True) |
| far_clip plausibel (50..10000) | **40/40** | 0/40 |

- echte hour-waarden op +0x86: `[0, 6, 9, 15, 21]`
- far_clip op +0x12a: [600] — exact wat I26 documenteert (600 in every stock mission)
- **Conclusie: de WREV8-offsets zijn de juiste voor onze 1997-data. `GAMEPLAY_STATS.md` is gecorrigeerd.**

## 2. Veldcontrole (plausibiliteit over alle missies)

| veld | plausibel | afwijkend |
|---|---|---|
| `wrev` | 40 | 0  |
| `cd_track` | 40 | 0  |
| `hour` | 40 | 0  |
| `far_clip` | 40 | 0  |
| `surfaces_bytes` | 40 | 0  |
| `objecten` | 40 | 0  |
| `zmap_tiles` | 40 | 0  |

## 3. Bestandsverwijzingen: laadt I26 straks elk genoemd bestand?

- **aanwezig ✓**: 304
- **leeg ✓ — missie zonder film**: 54
- **aanwezig via I26's .vqm-fallback ✓**: 40
- **leeg ✓ — WREV 8 heeft géén horizon-veld (correct)**: 40
- **leeg ✓**: 1
- **ONTBREEKT — maar I26 slaat een ontbrekende film netjes over (MoviePlayer.cs)**: 1

De 40 `overview`-verwijzingen (`zmap6*.map`) zijn **geen probleem**: die bestanden bestaan als `.vqm` in het ZFS,
en I26 zoekt de kaart extensieloos op (`Main.cs` → `Path.GetFileNameWithoutExtension`), waarna `TextureResolver`
`.m16 → .map → .vqm` probeert. De enige echt ontbrekende verwijzing is `T14.MSN` → `preview.smk` (outro-film);
I26 vangt dat netjes op (`MoviePlayer.cs`: `Smacker.Open` in try/catch → melding + film wordt overgeslagen).

## 4. Missie ↔ terrein (de koppeling die I26 moet leggen)

- Missies met terrein-probleem: **0/40**
- correct gekoppelde missies: **40/40** (ZMAP-tegels passen in het `.ter`-bestand: 40/40)

## 5. De impassable-vlag (bit 12) — I26's bewering getoetst tegen echte 1997-data

I26 documenteert (`docs/map-editor.md`, `docs/deviations.md`): *"bit 12 is the AI impassable flag"* en
*"the map outermost samples carry the impassable flag (on the stock maps all of them)"*. Toets, met de kaart
samengesteld via ZMAP precies zoals I26's `Terrain.Sample` dat doet:

- ring-grond-samples (hoogte > 0) over 40 missies: **55358**
- daarvan met de impassable-vlag: **55358 = 100.0000%**
- missies waar élke ring-grond-sample de vlag draagt: **40/40**
- afwijkingen: **0** 

**I26's bewering is exact bevestigd — mits je 'grond' definieert als samples met hoogte > 0.**
De nul-hoogte-samples op de kaartrand (die wél een oppervlak-id kunnen dragen) vallen erbuiten; in een eerste
meting leken 3 missies af te wijken, maar alle 1024 zulke samples bleken **hoogte 0** te hebben.

- bit 12 over alle terreinen: 191076 van 14925824 samples (1.280%), gezet in 33/40 terreinen

## 6. De .ter-bestanden zelf

| bestand | bytes | samples | tiles(128²) | hoogte min–max | bit12 | oppervlak-nibbles |
|---|---|---|---|---|---|---|
| A01.TER | 294912 | 147456 | 9.0 | 27–3200 | 112 | {'0': 109804, '1': 19062, '2': 9092, '3': 2628, '6': 6717, '7': 41, '14': 112} |
| M01.TER | 294912 | 147456 | 9.0 | 0–1200 | 0 | {'0': 129821, '1': 5042, '2': 8825, '3': 1021, '6': 2747} |
| M02.TER | 393216 | 196608 | 12.0 | 0–323 | 0 | {'0': 138588, '1': 4674, '2': 50485, '3': 2861} |
| M03.TER | 294912 | 147456 | 9.0 | 0–352 | 1721 | {'0': 122218, '1': 5340, '2': 10600, '3': 1532, '4': 5250, '5': 6, '6': 788, '7': 1, '12': 1697, '14': 24} |
| M04.TER | 131072 | 65536 | 4.0 | 1199–1300 | 446 | {'0': 58466, '1': 4210, '2': 42, '3': 30, '4': 2292, '6': 50, '12': 414, '14': 32} |
| M05.TER | 163840 | 81920 | 5.0 | 0–240 | 60 | {'0': 63927, '1': 9038, '2': 5204, '3': 366, '4': 2609, '5': 1, '6': 715, '12': 30, '14': 30} |
| M06.TER | 524288 | 262144 | 16.0 | 0–1251 | 20636 | {'0': 8371, '1': 1047, '2': 207001, '3': 14021, '6': 10836, '7': 232, '10': 19689, '11': 458, '14': 486, '15': 3} |
| M07.TER | 393216 | 196608 | 12.0 | 15–2124 | 346 | {'0': 162911, '1': 14838, '2': 3585, '3': 2889, '4': 9712, '5': 5, '6': 2298, '7': 24, '12': 278, '14': 66, '15': 2} |
| M08.TER | 360448 | 180224 | 11.0 | 0–992 | 260 | {'0': 132101, '1': 13266, '2': 23881, '3': 2096, '4': 7728, '5': 129, '6': 763, '12': 229, '13': 7, '14': 24} |
| M09.TER | 262144 | 131072 | 8.0 | 17–1134 | 1205 | {'0': 101841, '1': 14812, '2': 1214, '3': 1238, '4': 10721, '5': 41, '10': 310, '11': 294, '12': 598, '13': 3} |
| M10.TER | 327680 | 163840 | 10.0 | 0–1009 | 0 | {'0': 146290, '1': 7661, '2': 4379, '3': 1787, '6': 3667, '7': 56} |
| M11.TER | 294912 | 147456 | 9.0 | 0–1591 | 333 | {'0': 124340, '1': 10648, '2': 3040, '3': 1532, '4': 4475, '5': 62, '6': 2989, '7': 37, '12': 268, '14': 65} |
| M12.TER | 884736 | 442368 | 27.0 | 0–1000 | 300 | {'0': 420458, '1': 11348, '4': 10226, '5': 1, '6': 35, '12': 214, '14': 86} |
| M13.TER | 851968 | 425984 | 26.0 | 0–3413 | 645 | {'0': 162672, '1': 18350, '2': 228165, '3': 6464, '6': 9420, '7': 268, '14': 627, '15': 18} |
| M14.TER | 294912 | 147456 | 9.0 | 0–2000 | 0 | {'0': 131036, '1': 8478, '2': 3889, '3': 1815, '6': 2238} |
| M15.TER | 294912 | 147456 | 9.0 | 0–4094 | 0 | {'0': 138238, '1': 9213, '3': 5} |
| S01.TER | 917504 | 458752 | 28.0 | 0–1325 | 5826 | {'0': 11931, '1': 752, '2': 385235, '3': 36041, '4': 13202, '5': 9, '6': 5756, '10': 4971, '11': 160, '12': 463, '14': 232} |
| S02.TER | 786432 | 393216 | 24.0 | 0–1210 | 79525 | {'0': 11348, '1': 2204, '2': 263021, '3': 14401, '4': 12994, '5': 36, '6': 9637, '7': 50, '10': 78722, '11': 618, '12': 80, '14': 105} |
| S03.TER | 458752 | 229376 | 14.0 | 0–1317 | 559 | {'0': 6720, '1': 838, '2': 190887, '3': 18410, '4': 10608, '5': 13, '6': 1312, '7': 29, '10': 252, '12': 307} |
| S04.TER | 589824 | 294912 | 18.0 | 0–1814 | 384 | {'0': 8297, '1': 1224, '2': 245163, '3': 23973, '4': 15620, '5': 155, '6': 96, '12': 328, '14': 56} |
| S05.TER | 688128 | 344064 | 21.0 | 0–1503 | 3243 | {'0': 8249, '1': 933, '2': 287239, '3': 31753, '4': 11412, '5': 101, '6': 1134, '8': 2747, '9': 2, '12': 397, '14': 97} |
| S06.TER | 786432 | 393216 | 24.0 | 0–300 | 1457 | {'0': 9565, '1': 2343, '2': 317673, '3': 42340, '4': 8848, '5': 1, '6': 10955, '7': 34, '12': 105, '14': 1349, '15': 3} |
| S07.TER | 1081344 | 540672 | 33.0 | 0–1400 | 558 | {'0': 8888, '1': 1724, '2': 487953, '3': 23650, '4': 16353, '5': 32, '6': 1507, '7': 7, '12': 555, '13': 3} |
| T01.TER | 819200 | 409600 | 25.0 | 1–1000 | 389 | {'0': 13001, '1': 468, '2': 336011, '3': 44751, '4': 10150, '5': 13, '6': 4786, '7': 31, '12': 245, '14': 138, '15': 6} |
| T02.TER | 1933312 | 966656 | 59.0 | 0–1600 | 193 | {'0': 55495, '1': 963, '2': 811707, '3': 71674, '4': 20422, '5': 28, '6': 6084, '7': 90, '12': 112, '14': 81} |
| T03.TER | 1015808 | 507904 | 31.0 | 8–1800 | 0 | {'0': 17555, '1': 798, '2': 434380, '3': 41540, '4': 13611, '5': 20} |
| T04.TER | 294912 | 147456 | 9.0 | 0–4094 | 52 | {'0': 2873, '1': 63, '2': 121170, '3': 18338, '4': 3163, '6': 1794, '7': 3, '12': 52} |
| T05.TER | 1572864 | 786432 | 48.0 | 0–1950 | 28079 | {'0': 85463, '1': 9280, '2': 582149, '3': 56437, '4': 24329, '5': 86, '6': 609, '8': 102, '9': 46, '10': 23290, '11': 4561, '12': 80} |
| T06.TER | 1310720 | 655360 | 40.0 | 0–1375 | 4404 | {'0': 26856, '1': 1046, '2': 572366, '3': 34375, '4': 12821, '5': 9, '6': 3465, '7': 18, '8': 4000, '12': 180, '14': 220, '15': 4} |
| T07.TER | 917504 | 458752 | 28.0 | 0–900 | 150 | {'0': 7451, '1': 827, '2': 388043, '3': 49832, '4': 6455, '5': 1, '6': 5986, '7': 7, '12': 70, '14': 80} |
| T08.TER | 917504 | 458752 | 28.0 | 7–1100 | 182 | {'0': 14440, '1': 726, '2': 388728, '3': 43499, '4': 10123, '5': 9, '6': 1045, '12': 182} |
| T09.TER | 589824 | 294912 | 18.0 | 1–1005 | 32 | {'0': 7356, '1': 666, '2': 245037, '3': 28528, '4': 1846, '5': 12, '6': 11363, '7': 72, '14': 32} |
| T10.TER | 1441792 | 720896 | 44.0 | 1–1200 | 119 | {'0': 10505, '1': 1292, '2': 614861, '3': 74615, '4': 14330, '5': 4, '6': 5135, '7': 35, '12': 119} |
| T11.TER | 1114112 | 557056 | 34.0 | 1–1000 | 38956 | {'0': 15249, '1': 1030, '2': 437589, '3': 52735, '4': 7300, '5': 8, '6': 4167, '7': 22, '8': 36256, '9': 2620, '12': 16, '14': 64} |
| T12.TER | 557056 | 278528 | 17.0 | 0–1474 | 188 | {'0': 22594, '1': 571, '2': 217795, '3': 25343, '4': 11632, '5': 7, '6': 398, '12': 188} |
| T13.TER | 1179648 | 589824 | 36.0 | 0–1350 | 48 | {'0': 25206, '1': 2288, '2': 506235, '3': 41466, '4': 10889, '5': 23, '6': 3461, '7': 208, '12': 48} |
| T14.TER | 1540096 | 770048 | 47.0 | 0–1350 | 48 | {'0': 13374, '1': 1448, '2': 588554, '3': 61336, '4': 16527, '5': 23, '6': 84032, '7': 4706, '12': 48} |
| T15.TER | 1179648 | 589824 | 36.0 | 0–1365 | 604 | {'0': 13289, '1': 620, '2': 492697, '3': 59318, '4': 4887, '5': 14, '6': 18367, '7': 28, '12': 65, '14': 537, '15': 2} |
| T16.TER | 851968 | 425984 | 26.0 | 0–1325 | 16 | {'0': 61741, '1': 3001, '2': 324205, '3': 26952, '4': 10047, '5': 10, '6': 12, '12': 16} |
| T17.TER | 1245184 | 622592 | 38.0 | 0–1200 | 0 | {'0': 53966, '1': 152, '2': 537054, '3': 27133, '6': 4280, '7': 7} |

## 7. Wat dit betekent voor de poort

- Alle 40 missies parsen schoon met I26's eigen offsets; alle velden plausibel; elke missie vindt zijn terrein.
- Alle 40 terreinen zijn heel (even aantal bytes), hoogtes binnen 0–409,5 m, alle acht oppervlakte-ids in gebruik.
- I26's `.vqm`-fallback dekt onze overview-verwijzingen; de ontbrekende `preview.smk` wordt netjes overgeslagen.
- **De belangrijkste vondst voor ons project: onze eigen `GAMEPLAY_STATS.md` had de WRLD-offsets in de verkeerde layout — gecorrigeerd.**
