# Gameplay-stats: alle numerieke velden in VDF/MSN-data verklaard (2026-12-23)

Afsluiting van het open punt uit V10_RAWFORMATS.md ("numerieke gameplay-stats zitten in de
.vdf-ETBL's + missiebestanden — gedocumenteerd op chunkniveau"). Nu **veld-voor-veld**, met
formules en lezers. Bron: **i76-everywhere** (VEHICLES.md + FORMATS-tables.md, exe-RE met
instructie-citaties; "cited" = lezende instructie in i76.exe, "unused" = loader leest het
aantoonbaar nooit, "inferred" = betekenis uit gebruik/waarden). Onze eigen chunk-walker +
V10-tabellen bevestigen de layout; de waarden in onze eigen bestanden staan in
re/out/v12_*.json en re/out/v10_tables/.

## 1. De voertuigketen (elke .vcf verwijst door; elk bestand voedt vaste offsets)
```
vppirna1.vcf ─┬─ VCFC ─┬─ vdf  → *.vdf (massa, drag, klasse, size, hardpoints, geo, collision)
              │        ├─ vtf  → *.vtf (verf: TMT-textuurremaps)
              │        ├─ engine/suspension/brake-ids → compnent.cdf (motor via engsnd.dat)
              │        ├─ wdf voor/midden/achter → *.wdf (banden: hp, massa, maat)
              │        └─ armour[4], chassis[4], spare
              ├─ SPEC ×0..3 (specials)
              └─ WEPN ×0..5 → *.gdf (wapen) → ORDF (projectiel) → *.xdf (inslag/blast)
```
Drie lezers: in-game spawn (0x4ad6f0), shell/garage (0x4ad8c0), multiplayer-join-check (0x4b35a0,
CRC32 + "*** %s has tried to join with a hacked vehicle!"). Operand `[hdr+N]` = body-offset N−8.

## 2. .vcf VCFC (stats die je in de garage ziet én die de fysica voeden)
| veld | off | lezer → bestemming | effect |
|---|---|---|---|
| variantnaam | +0x00 char[16] | shell 0x4adbb1 → garage+0x50 | naam |
| chassis | +0x10 char[13] | 0x4ad96b → LoadDef(.vdf) | de carrosserie |
| texture set | +0x1d char[13] | 0x4ad98e → LoadDef(.vtf) | verf |
| engine/susp/brake | +0x2a/+0x2e/+0x32 u32 | 0x4ada12/08/0b → cdf-rij (motor via engsnd 0x469f10) | sectie 4 |
| wdf voor/midden/achter | +0x36/+0x43/+0x50 char[13] | 0x4ad9b0/9ce/9ec → slots 0/2/4 | sectie 5 |
| armour F/L/R/B | +0x5d u32[4] | 0x4adac1.. → veh+0x138/+0x158/+0x178 | **drie banken; single-player ×2 (0x463120, live-bank = +0x178)** |
| chassis F/L/R/B | +0x6d u32[4] | 0x4adb14.. → veh+0x148/+0x168/+0x18c | chassis-punten |
| spare | +0x7d u32 | 0x4adc70 / join-check 0x4b3889 | budget; in spel dood (overschreven 0x4adb6b) |
| SPEC | u32 ×≤3 | 0x4ade85 → veh_AttachSpecial 0x467280 → veh+0x3ec+slot*4 | 1 jammer, 2 nitrous, 3 blower, 4 exhaust brake, 5 structo bumper, 6 curb feelers, 7 mud flaps, 8 heated seats, 9 cup holders |
| WEPN | {u32 hardpoint, char[13] gdf} ×≤6 | 0x4aebea/0x4aebed → HLOC-match (0x4aec5f) | wapen; onbekend hardpoint stil overgeslagen |

**Join-budget (multiplayer):** `spare + Σarmour + Σchassis == 1600×size` (6→10, 5→4, 0x4b389e) en
elke facet ≥ 50×size; 187/293 stockvarianten halen exact. Verdachte bestanden → CRC32-controle.

## 3. .vdf VDFC + chunks (chassis)
| stat | waar | lezer → bestemming | effect |
|---|---|---|---|
| klassenaam | VDFC +0x00 char[20] | 0x4adf7e → garage+0xa0 | let op: 20 tekens zonder NUL → 1 teken over-read |
| class | +0x14 u32 | 0x4adeea → obj_SetClass 0x461970 | 1 auto, 8 emplacement, 9 luchtvaartuig |
| size | +0x18 u32 | 0x4adf28 → classdata+0x47c | pantserbudget-klasse |
| LOD-afstanden | +0x1c f32[5] | 0x4adf41 → entity+0x1c..+0x2f | wissel naar lager detail |
| **massa** | +0x30 f32 | 0x4adf0d → veh+0xa4 | rigidbody_SetMass (0x438340): m en 1/m; killscore = slachtoffer/dader-massaverhouding (0x40129c) |
| collision-multiplier | +0x34 f32 | 0x4adf19 → classdata+0x124 | **geen lezer gevonden; overal 1.0** |
| **drag** | +0x38 f32 | 0x4adf1f → classdata+0x120 | luchtweerstand `k·v²·drag` (0x43ad99) = topsnelheid |
| hardpoint-aantal | +0x3c u32 | 0x4adf57 → veh+0xa5c | aantal HLOC-mounts |
| HUD-bestand | +0x40 char[13] | 0x4adf31 → elt_Load 0x448010 | cockpit-gauge-layout (vpit_1.elt) |
| geometrie | VGEO: u32 n + 7 LOD × 4 damage-rijen × n 100B-parts | 0x4ae3a0 | alleen rij (LOD0, intact) wordt getransformeerd; **3,6 MB stock-data wordt nooit gelezen** |
| carrosseriepanelen | VGEO part class 65-72 | 0x4ae2e0 → classdata+0x408..0x41c | voor/midden/achter/boven, bumpers, kop- en remlichten (damage/textuurdoelen) |
| gauges/cockpitcamera | VLOC class 35/36/38/40/42 | 0x4ae000 → classdata+0x3f8/0x3fc/0x440/0x398/0x12c | toerenteller-naald, snelheidsmeter, koplampmasker, camerabevestiging |
| collisionbox | COLP 12 floats (Z,X,Y-vlakken) | colp_BuildBox 0x4b81c0 → entity+0x18 | (genegeerd voor class 8) |
| afbreekdelen | VCHK parent + n×{naam, transform, radius, half extents} | 0x4ae400 → obj_AddChunk 0x4a0ff0 | brokstukken bij schade (inferred) |
| wapenmounts | HLOC {label, index, facing, mesh type, transform} | 0x4aea00 → veh+0x378+i*0xfc | max 7 |
| verlichting | LOBJ | light_Add 0x477c20 → lichttabel 0x58db84 | kegel 10..90° geclamped, bereik ≥ 20 |
| schaduwmesh | SOBJ naam | 0x4b8470 → obj+0x5c | |
| garage-art | VSHL, WLOC-tail, SPCS | alleen gekopieerd (0x4adfd0/0x4ae5b1/0x4aeb60) | UI-posities (inferred); **geen lezer gevonden** |

## 4. compnent.cdf (motor/remmen/vering — 4 rijen elk; motor-id via engsnd.dat)
ENGN: max hp +0 → engine+0/+4; **power +4 f32 → engine+0x14: aandrijfkracht `power·x·(1/massa)·veh+0x128`**
(0x43c55e); mass +8 → veh+0xa4 +=. BRAK: max hp +0 → brake+4/+8; **strength +4 → brake+0xc,
effectief +0x10 = max(cur/max, 0,2)·strength** (0x46a7f0); remkracht 0x43c49a, "fdmg1.wav" onder half;
mass +8. SUSP: max hp +0; **handling +4 f32 → susp+0x14/+0x18** (0x43c7c2, inferred);
**percent +8 → susp+0x1c = (100−x)/100** (stijfheid, inferred); mass +0xc. NTBL/BTBL/STBL 64×char[16]
= namen ("432ci SHO V8", "4-Wheel Disc", "EtherX Rally"). Stockwaarden: power 104440/138010/193960/
290940, massa 200-340; remmen 1,0-2,0, massa 12-20; vering handling 1,0-2,0, percent 0/10/20/45,
massa 35-46. Elke rij's hp = 300/150/200.

## 5. .wdf (banden)
naam +0x00 char[16] ("15in Rally"); **hit points +0x28 i32 → [wheel+0x70]+4/+8**;
**massa +0x2c f32 → veh+0xa4 += 2·m** (paar per slot); **size factor +0x30 f32 → [wheel+0x70]+0xc**
(1,0/1,2/1,4/1,6 voor 13-16 inch, use inferred); icoon +0x34 char[14]; geometrie WGEO 16 groepen;
+0x10..+0x27 vlag + 5 floats **nooit gelezen**.

## 6. Wapens (.gdf → ORDF → .xdf)
| stat | waar | effect |
|---|---|---|
| class/sub | GDFC +0x10/+0x14 | wapenfamilie; sub ≥ 100 = turretvariant (mount naar turret) |
| **damage per hit** | +0x2c i32 | → rec+0x60 → instance+0x10 → projectiel+0x44; × moeilijkheidsgraad, gelijk verdeeld over ORDF-damagebits (0x4a774d) |
| wapen-hp | +0x30 | eigen gezondheid |
| massa | +0x34 f32 | bij voertuigmassa |
| projectiellevensduur | +0x46 f32 | bereik = levensduur × ORDF-snelheid (500 guns, 1000 missiles) |
| burst-cooldown | +0x4a f32 | pauze na een burst |
| **vuursnelheid** | +0x4e f32 | schoten/s, interval 1/rate (0x4a6659) |
| burst-aantal | +0x52 i32 | schoten per burst |
| ordnance-id | +0x5a | koppelt het ORDF-projectiel |
| **munitie** | +0x5e i32 → instance+0x20 | capaciteit, −1 per schot (0x4a6f64) |
| spreiding | +0x62 f32 | random richtfout in graden |
| geluiden/muzzle flash | +0x66/+0x73/+0x84/+0x94 | |
| projectsnelheid | ORDF +0x04 f32 | mondingssnelheid |
| zwaartekracht | ORDF +0x08 f32 | × −9,8 (0 = recht, 4 = mortierboog) |
| damage-types | ORDF +0x0c | 1 kogel, 2 explosief, 4 vuur, 8 blox |
| inslageffecten | ORDF 8×char[13] | effect/geluid per oppervlakte (grond −1, auto 1/4/8/9, gebouw 2/0xC, overig 3/0xB) |
| **blast damage, straal** | XDFC +0x1c/+0x20 f32 → 0x435120 | gebiedsschade (granaat 95, groot gebouw 150) |

## 7. Totale massa (formule, geverifieerd)
`veh+0xa4 = VDFC.mass + ENGN.mass + BRAK.mass + SUSP.mass + 2×WDFC.mass per wielslot + ΣGDFC.mass`
→ rigidbody_SetMass (0x438f3b). Jade's Piranha = 1951,0; Jackrabbit "Banshee" = 2198,0.

## 8. Missiekant (MSN) — WRLD/TDEF/LOBJ/SCHK/SDFC

> **⚠ CORRECTIE 2026-12-23 — de WRLD-offsets hieronder stonden in de WREV 9-layout, maar
> ÁLLE 40 onze 1997-missies zijn WREV 8.** Empirisch beslecht tegen de echte bestanden
> (`re/tools/missie_terreferentie.py`, kruisvalidatie met I26's `WorldSettings.cs`):
> `WDEF/WREV` = **8 in 40/40 missies** → de WRLD-payload is 13 bytes korter en heeft géén
> horizon-veld; alles vanaf +0x86 schuift 13 bytes naar voren. De oude regel hieronder
> (`+0x93` hour, `+0x97` surfaces, `+0x137` far_clip) is de **1998/GOG-layout** en leest in
> onze bestanden aantoonbaar verkeerd: op `+0x93` staat in alle 40 missies 0 (dat is het
> eerste oppervlakte-veld), op `+0x137` staat 0 (0/40 plausibel). De juiste 1997-offsets
> staan hieronder; de oude waarden zijn tussen haakjes bewaard omdat ze voor GOG/1998-materiaal
> wél gelden.

**WRLD-layout WREV 8 (onze 1997-missies) — en de WREV 9-variant (1998/GOG) ertussen:**
| veld | WREV 8 (1997, **onze data**) | WREV 9 (1998/GOG) | bewijs in onze 40 missies |
|---|---|---|---|
| cd_track | +0x00 u32 | +0x00 | 40/40 plausibel |
| briefing .smk | +0x04 char[13] | +0x04 | 40/40 bestaat in onze data |
| outro .smk | +0x11 char[13] | +0x11 | 39/40 (T14 → `preview.smk` ontbreekt; I26 slaat dat netjes over) |
| palette .act | +0x1e | +0x1e | 40/40 bestaat |
| luminance .lum | +0x2b | +0x2b | 40/40 bestaat |
| translucency .tbl | +0x38 | +0x38 | 40/40 bestaat |
| text .npt | +0x45 | +0x45 | 40/40 bestaat |
| sky | +0x52 | +0x52 | 40/40 |
| scrounge .sdf | +0x5f | +0x5f | 40/40 bestaat |
| ground | +0x6c | +0x6c | 40/40, naam[4]=='1' |
| overview .map | +0x79 | +0x79 | 40× naar `zmap6*.map`; die bestaan als `.vqm` in het ZFS → I26's fallback dekt ze |
| horizon .hzd | **bestaat niet** | +0x86 | WREV 8 heeft geen horizon-veld |
| **hour_of_day** i32 0..23 | **+0x86** | +0x93 | **+0x86: 40/40 plausibel met echte tijden (0, 6, 9, 15, 21)**; +0x93: 40× 0 = onzin |
| **surface[8]** (8×20 B) | **+0x8a** | +0x97 | 160 bytes aanwezig in 40/40 |
| **far_clip** i32 | **+0x12a** | +0x137 | **+0x12a = 600 in 40/40** (exact wat I26 documenteert); +0x137: 40× 0 |
| arena/missietitel char[16] | +0x12e | +0x13b | — |

**WRLD +0x86 hour_of_day** (WREV 8) i32 0..23 → hemel/zon-index `((h+2)%24)*8/24` (0x4b8a21→0x477b00).
**WRLD +0x8a surface[8]** — oppervlaktefysica per terreintype, geïndexeerd via veh+0x45c:
| +0x00 f32 **grip** (inferred; voor flag-0x400-voertuigen boven 0,2 genuld) · +0x04 f32 **rolling drag** (−f·last) · +0x08 f32 **bump** (hoogte += f·ruis, 0x4be398) · +0x0c u32 **pad, nooit gelezen** · +0x10 i32 **damage_rate** (willekeurige schade aan onderdelen bij snelheid > 7,65, f·dt) |
**WRLD +0x12a far_clip** (WREV 8) i32 (600 in elke missie — 40/40 gemeten; gebruikt bij optie 0x654b8a, anders 150; clamp 100..100000);
+0x12e char[16] missietitel (alleen shell-mission-picker).
*(De surface-id onder een auto = de `.ter`-samples bits 13–15; **bit 12 is de impassable-vlag van de AI**,
zie §10. I26's `SurfaceTable` indexeert met `id & 7` — wat precies bits 13–15 is.)*
**TDEF/ZMAP**: u8 zone_count + 80×80 i8 grid (640 m-cellen, −1 = geen, elk < zone_count).
**TDEF/ZONE**: u8 pad (0xFF, overgeslagen) + char[13] .ter-naam (addon eerst, dan CD).
**LOBJ** (lichten): light_type u32 (0 omni, 1 spot); rot01 f32[6] **unused**; direction vec3 (rij 2,
genegeerd); pos vec3 (offset); cone f32 radialen (clamp 10..90°); range f32 (≥20); rest8/rest4 **unused**.
**SCHK** (collision-chunks): parent char[8]; n u32; n×120B chunks {naam, rot f32[9], pos vec3,
parent char[8] **unused**, centre vec3 **unused (0,0,0 gesubstitueerd)**, radius f32, half vec3
[−h,+h], rest28 **unused**}.
**SDFC** (scrounge-pickup): display_name char[16] **unused**, class_hint u32 **unused**, stats f32[5]
**gekopieerd maar geen lezer** (Open76: size xyz + 2), health u32 **unused** (hp komt uit
SGEO-part +0x64), explosion_xdf char[13] (klassen 2/3/11/12), destroy_sound char[13].

## 9. Eerlijke rest (bewezen "geen lezer", geen verdere betekenis te geven)
VDFC collision-multiplier · SDFC stats[5] + health + display_name/class_hint · ODEF team-u16 ·
VSHL/WLOC/SPCS-kopieën · surfaces[i].pad · LOBJ rot01/rest8/rest4 · SCHK parent/centre/rest28 ·
WDFC +0x10..+0x27 · VGEO-rijen buiten (LOD0, intact) (3,6 MB data). Deze zijn niet "onbekend"
maar **aantoonbaar ongebruikt** — de formules hierboven dekken alles wat het spel daadwerkelijk
uitvoert. Coverage-cijfers per formaat (cited/unused/typed): bwd2:vdf 12,42/87,12/0,45 %,
bwd2:msn 78,75/21,25 %, bwd2:gdf 53,81/46,19 %, bwd2:wdf 23,45/76,55 %, bwd2:vcf 99,99/0,01 %,
bwd2:sdf 26,84/73,16 %.

## 10. Terrein (`.ter`) — sample-indeling, empirisch bevestigd over alle 40 missies
Elke `.ter` = ruwe u16-samples, 128×128 per tile (`TerrainTile=128`, `TerrainTileBytes=128·128·2`), tile *i*
begint op byte `i·0x8000`. ZMAP (TDEF) plaatst de tiles op een 80×80-raster; 255 = lege cel; buiten de
tegels leest het spel hoogte 0.
| bits | betekenis | bewijs in onze 40 terreinen (14.925.824 samples) |
|---|---|---|
| 0–11 (`0x0FFF`) | **hoogte**, in tienden van een meter (0–409,5 m) | gemeten bereik past; A01 27–3200 |
| 12 | **impassable-vlag van de AI** | gezet in 191.076 samples (1,28%) over 33/40 terreinen; **alle 55.358 ring-grond-samples (hoogte>0) op de kaartdrager-rand dragen hem — 100,0000%, 0 afwijkingen over 40 missies** |
| 13–15 | **oppervlakte-id** (0–7, rijen van de WRLD-oppervlaktetabel) | alle acht ids komen voor; I26 indexeert met `id & 7` = exact deze drie bits |

De impassable-vlag is door I26 gedocumenteerd (`docs/map-editor.md`: *"bit 12 is the AI's impassable
flag and is never touched"*; `docs/deviations.md`: *"the map's outermost samples carry the impassable
flag (on the stock maps all of them)"*). Die bewering is hier **tegen de echte 1997-data getoetst en
volledig bevestigd** — met één precisering: het gaat om samples met **hoogte > 0**; de nul-hoogte-samples
op de kaartrand (die wél een oppervlak-id kunnen dragen) vallen er buiten. Zie
`re/out/MISSIE_TER_REFERENTIE_1997.md`.

### Aanvulling 2026-12-23 — de vlag is NIET alleen een randmarkering

Het terrein van A01 is inmiddels echt gerenderd uit de 1997-bestanden (`poort/render/terrein_render.cpp`),
en dat liet **rode impassable-lijnen en -zones midden in de kaart** zien. Nagemeten over alle 40 missies:

| waar | grond-samples (hoogte > 0) | waarvan impassable |
|---|---|---|
| buitenste ring | 55.287 | 55.287 = 100,000% |
| **binnengebied** | 14.318.737 | **1.124.274 = 7,852%** |

**40/40 missies** hebben de vlag ook binnen in de kaart; in A01 is dat **13,84%** van de grond
(20.199 van 145.924). De ontwerpers gebruikten bit 12 dus als **onzichtbare muur / niet-rijden-zone**.
I26's omschrijving ("op de buitenrand") is onvolledig; de onze hierboven ook, want wij hadden alleen de
ring gemeten. **Gevolg voor de poort: de vlag moet als echt spelmechaniek (blokkade + AI-padplanning),
niet als rand-decoratie.** Volledig verslag: `IMPASSABLE_VLAG_1997.md`.
