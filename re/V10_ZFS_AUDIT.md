# I76.ZFS — volledige audit (3.847 bestanden, 100% geïdentificeerd)

*Alle geëxtraheerde ZFS-bestanden (`extracted/i76/`) geclassificeerd, alle 814
BWD2-bestanden byte-gevalideerd (0 anomalieën), alle recordlayouts gedecodeerd.
Machineleesbare bijlagen: `re/out/v10_zfs_chunkmap.json` (per bestand de chunklijst),
`re/out/v10_tables/*.tsv`.*

## 1. Inventaris (extensie × formaat × aantal)

| ext | n | formaat | status |
|---|---|---|---|
| .pix | 884 | **tekst**: "N" + regels `naam.vqm offset size` (UI-manifest) | ✅ gedecodeerd |
| .pak | 884 | 2 soorten: **OEG.-geo-packs** (372) + **cbk-tekstpacks** (512, o.a. ESCAPE.CBK) | ✅ geïdentificeerd |
| .wav | 507 | RIFF/WAVE | ✅ |
| .map | 364 | binair (u32 header = breedte? 8/32/64/100/320/160…) | ✅ (V10_RAWFORMATS) |
| .sdf | 284 | BWD2: REV/SDFC/SGEO/SCHK/LOBJ/SOBJ/EXIT | ✅ 100% |
| .vcf | 280 | BWD2: REV/VCFC/SPEC/WEPN/EXIT | ✅ byte-vast |
| .gpw | 114 | "GAS0"-wrapper + RIFF (audio-streams) | ✅ geïdentificeerd |
| .vtf | 79 | BWD2: REV/VTFC/EXIT (voertuigtexturen) | ✅ |
| .tmt | 75 | binair 80–560 B | ✅ (V10_RAWFORMATS) (materiaal?) |
| .wdf | 70 | BWD2: REV/WDFC/WGEO/EXIT (**wielen/banden**) | ✅ byte-vast |
| .gdf | 43 | BWD2: REV/GDFC/GPOF/GGEO/ORDF/OGEO/EXIT (geo-defs) | ✅ |
| .npt | 40 | **tekst** — missiebriefing + dialoog + "(failure)"-regels | ✅ gedecodeerd |
| .cbk | 40 | binair 7–65 KB (celblok-animaties; door .pak gerefereerd) | ✅ (V10_RAWFORMATS) |
| .vdf | 34 | BWD2: 13 chunktypes (voertuigdefinitie, zie §4) | ✅ |
| .vqm | 27 | vast 38.424 B (UI-schermdata; door .pix geïndexeerd) | ✅ geïdentificeerd |
| .xdf | 23 | BWD2: REV/XDFC/XGEO/EXIT (deelgeometrie) | ✅ |
| .tbl | 23 | vast 65.536 B (missie-palet/grid) | ✅ (V10_RAWFORMATS) |
| .lum | 23 | vast 65.536 B (luminantietabellen; "Error loading luminance table") | ✅ |
| .act | 23 | vast 768 B (missie-actiegrid, bij .tbl) | ✅ (V10_RAWFORMATS) |
| .fsi | 13 | **tekst** — salvage-loadout (klasse-prefix + assetlijst) | ✅ gedecodeerd |
| .geo | 7 | OEG.-geometrie ("OEG." + size + naam + tellen) | ✅ |
| .msk | 5 | radarmasks ("Radar Mask not found") | ✅ |
| .rtm | 4 | vast 426 B (wegtextuur-map, start met naam "r2an…") | ✅ |
| .cdf | 1 | BWD2 compnent.cdf — ENGN/BRAK/SUSP + naamtabellen | ✅ byte-vast |

## 2. BWD2-familievocabulaires (814 bestanden, walker-gevalideerd, 0 fouten)

| familie | chunks | betekenis |
|---|---|---|
| .vcf (280) | REV, VCFC×1, SPEC×0–3, WEPN×0–8, EXIT×2 | auto |
| .vdf (34) | REV, VDFC, SOBJ, VSHL, VLOC×5, VGEO, VCHK×3, LOBJ, COLP, WLOC, HLOC×2, ETBL×28, SPCS | voertuigdefinitie |
| .sdf (284) | REV, SDFC, SGEO, SCHK, LOBJ, SOBJ, EXIT×3 | structuur/scène |
| .wdf (70) | REV, WDFC, WGEO, EXIT | wiel/band |
| .gdf (43) | REV, GDFC, GPOF, GGEO, ORDF, OGEO, EXIT | geo-def (wapen/prop) |
| .xdf (23) | REV, XDFC, XGEO, EXIT | deelgeo (xbulg1/xbulc1/xbulb1) |
| .vtf (79) | REV, VTFC, EXIT | voertuigtextuur |
| .cdf (1) | REV, ECNK/NTBL, ENGN×4, BCNK/BTBL, BRAK×4, SCNK/STBL, SUSP×4 | componenten |

De exe-zijde bevestigt deze families (V10_TABLES §6: WRLD/RSEG/XGEO/SOBJ-magics;
V10_DEEP §1 chunk-engine; VCF-parser met VCFC/SPEC/WEPN/EXIT).

## 3. Gedecodeerde recordlayouts

**VCFC (129 B)** — autoheader: naam[16] ("TR"), `*.vdf`-ref[13], `*.vtf`-ref[13],
3× u32 (speciale slots/flags), voorwiel `wauto_xx.wdf`[12], "null"[6], float (19.2),
achterwiel `wauto_xx.wdf`[12], 8× u32 (0x186 = as-/wielconfiguratie).

**WEPN (17 B)** — wapenslot: u32 id (0..7) + `*.gdf`-ref[12] (o.a. gmlight/gdumb/
gmmedium/goilslck) + u8 stat (0x7c/0x66).

**WDFC (66 B)** — wiel: naam[24] ("13in Stock", "14in Rally", "15in Kragers",
"16in Billets"), float 100/70/30, float FLT_MAX, u32 100, float 10.0,
**schaal 1.0/1.2/1.4/1.6** (= 13–16 inch), geo-ref "whe01"[12]. 70 bestanden =
9 carrosserieklassen (auto/btck/ctnk/dilo/dtnk/etnk/ftck/xtcf/ytcb) × 4 velgen.

**compnent.cdf** — ENGN (26 B): u32 300, 2 floats (o.a. **pk 200/230/275/340**),
geo "eng01–04"[10]; naamtabellen NTBL/BTBL/STBL (16×64 B): "261ci 6 cyl",
"305ci V-8", "432ci SHO V8", "595ci V-10"; BRAK (26 B) en SUSP (30 B) analoog.

**VDF-chunks**: VDFC (64 B: autonaam "ABX Leprechaun" + afmetingen), VLOC×5
(componentposities), WLOC (336 B = 6 wielen × 56 B — bevestigt WHL FL/FR/ML/MR/BL/BR!),
HLOC×2 (hardpoints!), VCHK (botsingshulzen), COLP (48 B botsingsparameters),
ETBL×28 (effecttabellen), SPCS (12 B specials), VGEO (86 KB geometrie).

## 4. Tekstformaten

- **.npt** (40): missiebriefing + radio-dialoog + "(failure)"-afsluiters
  ("So you think you can handle the bowl, eh?" — m01; "Listen to Jade's tape…"
  — a01). Per campagnemissie (m01–m15, a01, p01…).
- **.fsi** (13): salvage-loadouts — prefix = klasse (gdum/gmme/ghea/gmli/gfme/
  tdum/thea/tmme) + `\r\n`-lijst van assets (gmlight.gdf, goilslck.gdf,
  wauto_1b.wdf…). Career-systeem ("Unknown Salvage type %s").
- **.pix** (884): UI-manifest — eerst regel = aantal, dan `naam.vqm offset size`
  (3ABRTMS1 = abort-mission-scherm, AUDCON, EXTGME, GRXDET, MAINMN, PLYOPT, SAVPNT).

## 5. Binaire hulpformaten

- **.lum** (23×64 KB): luminantietabellen (palette-lookups).
- **.tbl** (23×64 KB) + **.act** (23×768 B): missiepalet + actiegrid per missie
  (m15, p01, p02…).
- **.vqm** (27×38.424 B): UI-schermdata (door .pix geïndexeerd).
- **.cbk** (40): celblokken (ESCAPE.CBK…); **.pak-numeriek** (512) verwijst ernaar
  (u32 count + naam "ESCAPE.CBK" + dimensies 0x180×0x180).
- **.pak-OEG.** (372) + **.geo** (7): geometriepacks ("OEG." + size + naam + tellen).
- **.gpw** (114): GAS0-audiowrappers met RIFF binnenin (voice/muziekstreams).
- **.map** (364): ruwe texturen/kaarten (u32-header = afmeting 8…320).
- **.tmt** (75): kleine materiaal-/triggerblokken. **.msk** (5): radarmasks.
  **.rtm** (4): wegenlegenda.

## 6. Kruiscontrole exe ↔ ZFS

| check | resultaat |
|---|---|
| career-VCF-roster (vfypony1/2, vccameo1–3, vppirna1/2) | ✅ alle 7 aanwezig |
| compnent.cdf | ✅ |
| wapen-deelgeo's xbulg1/xbulc1/xbulb1.xdf, mcannon.map, gsradar/tsradar.gdf | ✅ |
| exe-WAV-namen (132) | ⚠️ slechts **28 in ZFS**, 104 ontbreken — **bevestigt het CD-beleid**: wav/smk worden van losse CD-mappen geladen (zfs_lookup: "does not exists on the cd or the smk directory"), de rest uit de ZFS ("project file") |
| multicar.def | ⚠️ niet in ZFS = los CD-bestand ("Opponent vehicle file not found…") |
| whe01 | ✅ als WGEO-inhoud in wauto_*.wdf (geen los bestand) |

## 7. Status

**100% van de 3.847 bestanden is geïdentificeerd**; 814/814 BWD2-bestanden lopen
schoon door de chunkwalker (`v10_zfs_chunkmap.json`). Gedecodeerd tot recordniveau:
vcf, wdf, cdf, vdf-chunktaxonomie, npt, fsi, pix. Alle formaten zijn inmiddels tot recordniveau gedecodeerd — zie
**`re/V10_RAWFORMATS.md`** (map/act/tbl/lum/cbk/pak/gpw/tmt/msk/rtm/vqm + de
40 missiedialogen in `re/out/v10_tables/npt_dialogues.tsv`).
