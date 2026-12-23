# I76 v1.0 — DATA-TABELLEN compleet uitgepakt

*Alle vaste `.data`-tabellen uit I76.EXE, geëxtraheerd naar
`re/out/v10_tables/*.tsv` + hier samengevat. Bewijsbestanden: `v10_strings.tsv`
(VA→string) en de decompilaties die de banken indexeren.*

## 1. Wapenroster (volledig, uit HUD-icone-banken)

Drie icon-banken op vaste VAs (rijen × 8 kolommen × 16 B naamvelden):

| bank | VA | inhoud |
|---|---|---|
| `_off` (uit) | 0x4db498 | wapeniconen standby |
| `_on` (aan) | 0x4db738 | wapeniconen actief |
| `_trt` (turret) | 0x4db9d8 | **turret-varianten** (bewijs voor special 0xb = turret-flamer) |

**26 wapens** (stamnamen, afgeleid uit `weapon_icon_banks.tsv`):

| categorie | wapens |
|---|---|
| machinegeweren | 30cal_mg, 50cal_mg, 762_mg |
| kanonnen | 20mm_can, 25mm_can, 30mm_can, **hades_can** |
| mortieren | he_mortar (HE), wp_mortar (witfosfor), ezk_mortar |
| raketten/motoren | **fr_rocket**, an_missile, dr_missile, **cherub_msl** |
| bommen | **clustrbmb** (cluster) |
| vlam/werp | flame, gaslaunchr, napalm, **pyro_tonic** |
| droppers | bloxdroppr, firedroppr, **car_eraser** |
| vallen/grond | oilslick, smokescrn, caltrops, landmines |
| turret-varianten | 30cal_trt…hades_trt, fr_trt, **aim_trt**, dr_trt, cherub_trt, flame_trt, gas_trt, napalm_trt, pyro_trt |

## 2. Specials-tabel (9 namen, 0x4eabc8–0x4eac38)

| # (van onder) | naam |
|---|---|
| 0 | **Radar Jammer** |
| 1 | NitrousOxide |
| 2 | Blower |
| 3 | X-Aust Brake |
| 4 | Structo Bmpr |
| 5 | Curb Feelers |
| 6 | Mud Flaps |
| 7 | Heated Seats |
| 8 | Cup Holders |

Aangevuld (van wapenside): 0xb = turret-flamer, 0xc = **Oil Slick**. Career-salvage:
"Unknown Salvage type %s", `.fsi`, `wauto_0` (carrière-onderdelen).

## 3. Wapenrecord-layout (runtime, `g_5e1a40` + id × **200 B**)

Uit `weapon_fire_dispatch 0x458f40` (decompiler-aliassen per veld):

| offset | veld | betekenis |
|---|---|---|
| +0x00 | id/type | 1 = kogels, 6 = kogels-2 (standaard-schietketen) |
| +0x04 | geo/entity-type | ptr; `+108` = objecttype |
| +0x0c | stats-ptr | `+100` = vervolgstats |
| +0x14 | aim | |
| +0x18 | heap | HeapAlloc-handle |
| +0x1c | **burst-count** | loop `while (count > i)` = salvo-grootte |
| +0x20/24/2c | tellers | |
| +0x34 | cb-arg | → `sub_459a80(slot, 2, …)` |
| +0x3c | flag | voor 1/6 → 0 (geen speciale keten) |
| +0x40 | flag2 | |
| +0x44 | has-name | == 1 → naam gebruiken |
| +0x48 | naambuf | char[] (g_5e1a88) |
| +0x80/0x84 | **damage-args** | flamer-modus `sub_46d090(field_1c, mode, field_14, arg0, arg1)` |

## 4. HUD-widgetbanken (18 widgets × 5 staten)

Basen (16 B stride @ 0x4d41a8): `3farm 3larm 3rarm 3barm 3fchas 3lchas 3rchas 3bchas
3engine 3suspen 3brakes 3rrtire 3rltire 3frtire 3fltire 3compass_window 3left 3right`.
Staten (24 B stride @ 0x4d4328): `_off _grn _ylw _red _drk` per widget
(front/rear-arm, front/rear-chassis, motor, ophanging, remmen, 4 banden + kompas).
133 strings totaal incl. radar-paren `3radar_on/_off`, `3fr_rocket_on/off`, wapeniconen
(§1) en `3smokescrn_*` etc.

## 5. WAV-naamtabellen (133 namen, `wav_names.tsv`)

Clusters: `POSTA01–10.WAV` (radio-chatter), `VSHIF1A/CWSTAT/GDSGC21–24/26` (cockpit),
`CRADAR/CGROWL/cjamm/clockon/cnote/vtcoll/CAMMO/cmap2` (gameplay),
`h45ch/hssr1/hssr2/wmgr1/wmgr2/tblow` (wapens), `gdsgc69` (shell).

## 6. BWD2-chunkmagic-families (exe-zijde, `bwd2_chunkmagics.tsv`)

| familie | magics | bestandstype |
|---|---|---|
| WREV | WRLD, EXIT | wereld |
| RREV | RSEG, ISEG, TSEG, EXIT | wegen |
| AREV | EXIT | gebieden |
| XDFC | XGEO, EXIT | XDF-geometrie |
| LREV | EXIT | luminantietabel |
| OREV | SDFC, SOBJ, SGEO, SCHK, LOBJ, EXIT | objecten |

Plus BWD2/REV zelf (writer 0x4848d0, dispatcher 0x483ec0 — zie V10_DEEP §1) en de
VCF-familie VCFC/SPEC/WEPN/EXIT (V10_DEEP §2).

## 7. Voertuigcomponenten + schadeonderdelen

**Component-slots** (uit `specials_components.tsv`): `WHL FL/FR/ML/MR/BL/BR` (6 wielposities!),
`BRAKE`, `SUSP`, `ENGINE` — met foutstrings "Suspension/Brake/Engine %d not found in %s"
en `compnent.cdf` (component-definitiebestand).

**Schade-onderdelencodes** (0x4eaa04): `V1/V3/V5` × `TP/BK/MD/FT` + suffixmappen
`UN.map TP.map LF.map RT.map BK.map FT.map`, "V1 BO DY.map" — de vervangbare
schade-/swap-delen per voertuigklasse.

## 8. Terrein/weg-texturen (`terrain_textures.tsv`)

`terr16/32/64/128/256/512.map` (mip-reeks), `termap`, weg-reeksen
`r2wnr_19..59`, `r2dnr_17..57`, `r2ayr_11..91`, `r2anr_11..91` (rotatie/animatie-frames),
regels: "Road texture not found; aborting", ".rtm", ".pak".

## 9. FSM-actienamen (96, `fsm_action_names.tsv`)

behave attack sit goto guard do set inc dec rand whoRammed whoShot startTimer success
successAll fail failAll failAllObj cb cbPrior cbFromPrior playScene nearestEnemy
nearestBlg true false isEqual isGreater isLesser test isWithin isShot hpLesser
ammoLesser isRammed isDead isLit timeGreater timeLesser isArrived isEqualId isWithinNav
isWithinSqNav isWithinEnemy isAttacked whoAttacked setId follow teleport destroy
playMovie pushCam popCam camObjObj camObjDir camPosObj camPosDir camTransObj camF12
camTransDir camIsArrived isKeypress triggerGate evade toggleAvoid allBlgDead
allEnemyDead setHeliHeight setSkill isAtFollow control controlAll driveControl
controlDone reveal isCBEmpty setAgg setUserRadar cbFrom killCB salvage setSiren
setAvoid setMaxAttackers canSee isAirborne teleportOffset isGroovesFault hide startCar
setLights race setArtillery setArtilleryRate stopCB

## 10. Overige

- **Career-VCF-roster** (0x4eac6c): vfypony1/2, vccameo1/2/3, vppirna1/2.
- **GDF-bestanden**: `gsradar.gdf`, `tsradar.gdf` (radar-masks; "Radar Mask not found").
- **Flamer-sequentietabellen**: `g_5771a8` (int-sequentie, init 19), `g_5771f8`
  (frametabel per anim) — runtime, gevuld door `flamer_frames 0x46ce90`.
- **Netwerk**: `NSCR.DAT` (net-script), `multicar.def` (tegenstanders, 235 B/record).

## Status

**Volledige ZFS-audit**: zie `re/V10_ZFS_AUDIT.md` (3.847 bestanden, 814/814 BWD2
schoon gewalkt, recordlayouts vcf/wdf/cdf/vdf gedecodeerd, chunkmap in
`re/out/v10_zfs_chunkmap.json`).


Elke vaste naam-/magictabel uit de exe staat nu als TSV in `re/out/v10_tables/`
(6 bestanden + FSM-lijst). De numerieke stat-tabellen (schade per wapen, HP-drempels)
zijn runtime-BSS (`g_5e1a40`-familie) en worden uit **bestanden** geladen
(`wauto_0`/wapen-stats uit de ZFS) — de layout hierboven (§3) beschrijft hoe de exe
ze indeelt.
