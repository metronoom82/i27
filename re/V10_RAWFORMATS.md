# I76 — ruwe formaten + missiedialogen compleet

*Slotstuk van de ZFS-audit: alle eerder als "ruw" gemarkeerde formaten nu tot
recordniveau gedecodeerd, plus de volledige missiedialoog. Daarmee is **elk van
de 3.847 ZFS-bestanden inhoudelijk verklaard**.*

## 1. Ruwe formaten — recordlayouts

### .map (364) — indexbitmap
```
u32 width; u32 height; u8 pixels[width*height]   // paletindices
```
Bewijs: `ax_1lt_1.map` 100×100 = 4+10.000 B; `ca_1lt_1.map` 100×50 = 4+5.000 B.
Breedtes 8–320 (texturen, terreinmips, decals).

### .act (23) — 256-kleuren RGB-palet
```
u8 rgb[256][3]    // 768 B, per missie (m15.act, s06.act, p01–p05…)
```
Desert-palet bevestigd: (1,1,1), (240,224,176), (240,232,152)…

### .tbl (23×64 KB) — translucency-tabel
256×256 mengtabel tussen paletindices (exe: "Translucency table not found;
disabled"). Per missie; kopregels verschillen licht (4c4c4b4d vs bcbd4b4d).

### .lum (23×64 KB) — luminantietabel
256×256 schaduw-lookup (exe: "Error loading luminance table %s").

### .cbk (40) — texturenstrook
```
u32 rows; u8 rowdata[rows][16]    // 16 pixels per rij, paletindices
```
4096 rijen = 256×256-sheet (ambient/blackvcl/blgrnbld/brickbld/brownvcl =
gebouw-/voertuigtexturen); bridge.cbk 458 rijen = kleiner sheet.

### .pak (884) — twee soorten
1. **OEG.-packs (372)**: `'OEG.' u32 size, char name[12], u32 counts…` —
   geometriepacks (gelijk aan .geo-formaat; .geo = losse entries: "CHUNK1"…).
2. **sprite-packs (512)**: `u32 a, u32 b, char cbk[12], u32 entries,
   {u16 x,y,w,h…}` — frame-rechthoeken in een .cbk-sheet (3escape.pak →
   "ESCAPE.CBK", 0x180×0x180-frames).

### .gpw (114) — GAS0-audiowrapper
```
"GAS0" u32 -1, u32 -1, u32 1, u32 -1×4   // 32 B header
RIFF/WAVE …                               // standaard WAV vanaf +0x20
```

### .tmt (75) — texture-animatietabel
```
u32 version; u8 pad[16]; u32 frames_per_group; u32 groups; u32 total;
u32 0; f32 10.0; u8 pad[8];
char names[total][8]      // 8-char frame-namen
```
Bewijs: `zradf000.tmt` = ZRADF000–030 (31) + ZRADB000–030 (31) = 62 namen,
2 groepen (radar-schijf voor/achter); `zcbhd101.tmt` = ZCBHD101/102.

### .msk (5) — span-polygonmask
```
u16 0xffff, u16 meta; {u16 x0|0x8000, u16 y, u16 x1|0x8000, u16 y …}
```
Paren van rand-x-waarden per scanline-y (bit15 = randvlag); eindmarker
`0x0183…00`. bmask102/320/460/640/800 = radarmasks per resolutie.

### .rtm (4) — wegtextuurlijst (tekst)
`\r\n`-lijsten in 4 categorieën: r2anr_ (10), r2ayr_ (10), r2dnr_ (5),
r2wnr_ (5) — de weganimatiesequenties per missie.

### .vqm (27×38.424 B) — UI-widget
```
u32 width(640); u32 height(480); char cbk[12]; u32 512; …quaddata
```
Schermquads die naar een .cbk-textuur wijzen ("RoadMap2/3.CBK"); door de
.pix-manifesten geïndexeerd (MAINMN, SAVPNT, AUDCON…).

## 2. Missiedialogen (.npt, 40) — de campagne in tekst

Formaat: briefing-regels, dan `(failure)`, dan falen-regels. Export:
`re/out/v10_tables/npt_dialogues.tsv` (mission/section/line_idx/text).

| set | missies | inhoud |
|---|---|---|
| **m01–m15** | hoofdcampagne | briefings ("So you think you can handle the bowl, eh?"; "This is a vast desert"; "Welcome to Clover Field Exposition and Review.") |
| **s01–s07** | actie-missies | doelen ("Find and destroy the baddies trailerpark", "Race Taurus to the MondoBurger", "Shake the Fuzz and get across the New Mexico state line!") |
| **t01–t17** | training | "(HIDDEN)Follow Taurus to Seagraves", "Get Gas!!", "Kill Malocchio" |
| **a01** | intro | "Listen to Jade's tape and do what she says." |

- **43 (HIDDEN)-objectieven** — matcht de FSM-reveal-acties ("Objective %d not
  hidden... cannot reveal", `reveal`/`hide`-acties).
- **89 unieke failure-regels**, per doeltype: dood ("You died. Again.", "You
  died a horrible death and no one cares"), bondgenoten ("Taurus died because
  of you!", "You were too late, they killed Skeeter"), weglopen ("You're a
  coward after all."), tijd ("There will be no mail for Seminole!"), racen
  ("Taurus beat your dusty butt") + ontwikkelaarsrestant ("whatever goes here").
- De 40 .npt's komen 1-op-1 overeen met de 40 .MSN-bestanden uit de
  Drive-MISSIONS-map (M01–15, S01–07, T01–17, A01).

## 3. Eindstand

| laag | status |
|---|---|
| 3.847 ZFS-bestanden | ✅ 100% geïdentificeerd + verklaard |
| 814 BWD2-bestanden | ✅ chunkwalker, 0 anomalieën |
| recordlayouts (vcf/wdf/cdf/vdf/map/act/tbl/lum/cbk/pak/gpw/tmt/msk/rtm/vqm) | ✅ |
| tekstformaten (npt/fsi/pix) | ✅ |
| missiedialogen | ✅ 40/40, TSV-export |
| numerieke gameplay-stats | ⚠️ zitten in de .vdf-ETBL's + missiebestanden (MSN-chunks) — gedocumenteerd op chunkniveau, waarden in de bestanden zelf |

Alles wat een herbouw nodig heeft is nu gedocumenteerd: formaten, tabellen,
dialogen, FSM, physics, wapens, netwerk — in `re/V10_*.md` + `re/out/`.
