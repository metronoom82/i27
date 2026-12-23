# V11 — Drive-audit: alle bestanden + ruwe CD2-BIN (dec 2026)

Vervolg op V10_ZFS_AUDIT.md / V10_RAWFORMATS.md. Doel: **elk bestand uit de Google-Drive-map
classificeren en analyseren**, de 751 MB I76_CD2.BIN in stukken ophalen en volledig doorgronden,
en de missiedata (MSN/TER/NPT) sluitend koppelen. Alles hieronder is uit de echte bytes afgeleid.

---

## 0. Aanpak van de grote bestanden

| Bestand | Grootte | Aanpak |
|---|---|---|
| I76_CD2.BIN | 751.670.976 B | Gebruiker uploadde `cd2binfiles/I76_CD2.7z.001–.006` (6×100 MiB). Alle delen opgehaald, byte-concatenatie → één .7z → py7zr → originele BIN terug (md5 `5a17002ea68c2aaabc098d610d09b5bb`) |
| I76_CD1.ISO | 373.813.248 B | **Niet nodig** — de volledige CD1-inhoud staat los in de Drive (losse bestanden + 16 "BIN"-mappen met de geïnstalleerde boom) |
| DOWNLOAD-limiet | 100 MiB/call | Daarom in stukken; precies op de limiet (104.857.600 B) passen de delen net |

---

## 1. Ruwe structuur I76_CD2.BIN

- **Raw CD-image**: 319.588 sectoren × 2352 B (Mode 1: 12 sync + 4 header + 2048 data + EDC/ECC).
- Sector 16 bevat `CD001` → **ISO9660**, volumelabel `I76_CD2`, blokgrootte 2048.
- Bestandssysteem beslaat **171.238 sectoren (350 MB)**; de image is 751 MB…
- **De resterende 148.350 sectoren (349 MB) = CD-DA-audiotrack** (geen sync-patroon, 16-bit
  PCM-stereo 44,1 kHz — de soundtrack!). 2 seconden stilte tussen nummers = trackgrenzen.

### 1a. ISO-inhoud (109 bestanden, 2 mappen)

| Map | Inhoud |
|---|---|
| `CUTSCENE/` | 29 Smacker-films (SMK2, 480 px hoog): INTROF01 (3700 frames, 49,8 MB), CREDF01 (credits), ANG05/06/16 ("Angel"-scènes), INT01–INT16 (missie-intro's), OUT01–04/08/12/15/17 (outro's) |
| `MISSIONS/` | 40 × `.MSN` (campagne) + 40 × `.TER` (**terrein — nieuw formaat**, zie §2) |

Bestandsmanifest met LBA's: `re/out/v10_cd2_isomanifest.json`.

### 1b. Audiotrack: 15 nummers (33:03 totaal)

Trackgrenzen uit de ~2s-pauzes; per track geëxtraheerd naar `extracted/cd2_audio/trackNN.wav`
(manifest `re/out/v10_cd2_audio.json`):

| # | Duur | # | Duur | # | Duur |
|---|---|---|---|---|---|
| 1 | 2:38 | 6 | 1:32 | 11 | 2:15 |
| 2 | 2:09 | 7 | 2:01 | 12 | 2:18 |
| 3 | 2:47 | 8 | 2:00 | 13 | 2:32 |
| 4 | 2:33 | 9 | 2:29 | 14 | 2:01 |
| 5 | 2:25 | 10 | 2:11 | 15 | 1:00 |

Dit is de originele Interstate '76-soundtrack (Chick Corea) als Red Book-audio; verklaart waarom
de BIN 751 MB is terwijl het bestandssysteem maar 350 MB beslaat.

---

## 2. TER-formaat (NIEUW — alleen op CD2)

Elke missie heeft een even groot `.TER`-bestand. Structuur uit 40 exemplaren:

- **Headerloze array van u16-cellen**, opgeslagen als byte-paren **[hoogte u8, terreintype u8]**.
  - `lo`-byte = hoogte 0–255 (vloeiende hellingen in heuvelterrein; constant in vlakke arena's).
  - `hi`-byte = terreintype/tegel-id (0–255; waarden als 4/20/36/52 in M04 = wegdelen/pads).
- **Raster: W × 512** (rij-rijk, stride = W u16), met W = bestandsgrootte / 1024.
  Bewijs stride: M04 (vlakke arena) heeft 191/511 identieke opeenvolgende W-blokken.
- Afmetingen lopen van **128×512** (M04, arena) tot **1888×512** (T02, grootste kaart).
  Alle maten: `re/out/v10_tables/msn_ter_npt.tsv` (kolom ter_grid).
- De editor (I76EDIT) bewaart terreinen als **.ASC** (tekst) en exporteert .TER + .LVL voor de game;
  de campagne-MSN's verwijzen elk naar hun eigen `.ter` (bijv. `M01.MSN → "M01.ter"`).

---

## 3. Missie-koppeling: MSN ↔ TER ↔ NPT ↔ palet (40/40 sluitend)

Elke .MSN (BWD2-container: chunks REV/WDEF/WREV/WRLD + stringvelden) verwijst expliciet naar:
zijn `.ter`, zijn **`.npt` (doelen/dialogen)** en een palet-triplet **`.ACT/.LUM/.TBL`**.
Tabel: `re/out/v10_tables/msn_ter_npt.tsv` (machineleesbaar: `re/out/v10_msn_crosslink.json`).

Bijzonderheden:
- **M13.MSN hergebruikt `m06.npt`** (missie 13 = herhaalde doelset van missie 6).
- **T14.MSN mixt `t14.act` met `t13.lum`/`t13.tbl`** (ander palet dan luminantie-tabel).
- Speciale paletten: `p05.*` (M14) en `m15.*` (M15) naast de reeksen t01–t17.
- Alle 55 paletbestanden (t01–t17, p05, m15 × ACT/LUM/TBL) en alle 39 NPT's zitten ín de ZFS —
  niets ontbreekt (kruischeck gedaan).
- De 40 .MSN op CD2 zijn de volledige campagneset (M01–15, S01–07, T01–17, A01);
  de losse Drive-map bevat slechts 4 lokale kopieën; npt_dialogues.tsv (V10) klopt met deze set.

---

## 4. DATABASE.MW2 (8,2 MB) — de objecten-database

- Bestandsopzet: **u32 aantal (83) + offset-tabel (u32 per record) + records**.
  Record = u32 lengte + payload; gedeelde codec-header `ef 0a 05 01 08 fc 1f 7f 02 df ef 01 48…`.
- Records zijn hoog-entropisch (≈7,5 bit/B = gecomprimeerd), met delta-achtige beeldstreams.
- **11 ingebedde RIFF/WAVE's** (314 B – 358 KB; geëxtraheerd naar `extracted/db_mw2/`).
- **Record 82 = de volledige credits-tekst** ("Directed By Sean Vesce … Dedicated to the memory of
  Joseph C. Vesce (1949-1995) … STAY TUNED FOR THE NEXT EPISODE OF INTERSTATE '76"); opgeslagen
  als `re/out/db_mw2_credits.txt`.
- Gebruiker in de code: **`TMPackDataBaseObj :: GetDBItem`** (I76SHELL.DLL) opent `DATABASE.MW2`.
- Dit is MW2-engine-erfgoed: dezelfde pack-database-architectuur als MechWarrior II.

---

## 5. MW2-erfgoed & gereedschapsketen (bewijsmateriaal)

| Artefact | Bewijs |
|---|---|
| `MW2*.CFG` (MW2CAR/MW2MSN/MW2SND/MW2DIF/MW2PRM/MW2486/MW2586) | De game-engine heet intern "MW2"; I76SHELL.DLL leest/schrijft ze |
| `MW2PRM.CFG` | Spelersnamen "cmd00stdMechWarrior / Friend 1 / Enemy 1–4" |
| **MechWarrior II input-maps** (GAMEKEY.MAP 3346 B, KEYBOARD.MAP 7225 B, FLTSTCK.MAP, MOUSE.MAP, MSJSTICK.MAP, INPUTW.MAP) | "MechWarrior II Keyboard/Input Mapping File" — engine-templates op de CD |
| I76SHELL.DLL | "'Mech exceeds Keshik Defined Maximum Tonnage (KDMT)" (Clan Wolf-termen), vstank.vdf/vuchuey.vdf/wctnk_1a.wdf/gtktank.gdf (tank- en heli-content!) |
| DATABASE.MW2 | Zie §4 |

**Conclusie**: I76 draait op een doorontwikkelde MechWarrior II-engine (Activision);
de MW2-cfg/map-bestanden zijn geen "vreemde" bestanden maar engine-defaults.

---

## 6. Missie-editor: I76EDIT.EXE + BUILDER.DOC

- **I76EDIT.EXE** (335.872 B, gebouwd 1997-03-12): "Interstate '76 Editor rel 3/06 v0.097a".
  16-bit kleur vereist. Lagen: Elevation (hoogtes schilderen/randomizeren), Object, Vehicle.
  Bestandsformaten: **.I76/.LVL (missie), .ASC (terrein-bron), .TBL/.LUM/.ACT (paletten),
  .NPT (objectieven)**. "Export" → .LVL + .TER → map `ADDON\` → missie verschijnt in multi-melee.
- **BUILDER.DOC** (37 KB, Word 97, 1997-03-13) = officiële handleiding ("Multi-Player Mission
  Builder", beta, intern gereedschap). Kern: SPAWN/REGEN-punten via "Vehicle Class File"-woorden,
  export via File→Export, render-knop voor hoog-res kaarten. Volledige tekst:
  `re/out/builder_doc_text.txt` (24.878 tekens).

---

## 7. Losse CD1-bestanden — classificatie

De Drive bevat de volledige CD1 (los) + 16 "BIN"-mappen (flatten van de geïnstalleerde boom).
Alle bestanden ingedeeld:

### 7a. Game-kern
| Bestand | Analyse |
|---|---|
| I76.EXE (1.019.392 B) | ✅ V10-decompilebasis |
| I76.ZFS (63,8 MB) | ✅ 3847 bestanden (V10_ZFS_AUDIT) |
| I76SHELL.DLL (471.552 B) | Shell/UI-laag: missielijst m01–m15/s01–s07, `t%02d.msn`-patroon, ADDON-ondersteuning (`addon\%s%d.vcf`), vehscn.vcf/vppirna1.vcf, activision.com-upgradetekst, TMPackDataBaseObj |
| DATABASE.MW2 | §4 |
| I76CAR.DEF (648 B) | **23 voertuigen**: valepre, vazamz, vastryd, vccameo, vcgcour, vcmanta, vcpolic, vcroyal, vcvan, vdlight, vdstag, vfcoupe, vfdclyd, vfpalmn, vfratlr, vfypony, vgoon, vjsovrn, vmxmarx, vpjrabt, vppirna, … (prefix va/vc/vd/vf/vg/vj/vm/vp = 9 body-klassen zoals in de wdf-analyse) |
| I76MAX.ZIX / I76MIN.ZIX (±60 KB, tekst) | **InstallShield-installatielijsten**: disk 1 = 3847 bestanden (= exact de ZFS-inhoud), disk 2 = 80 bestanden (= 40 MSN + 40 TER). Sluit de schijfindeling volledig |
| GAMEKEY.DEF/MAP (2432 B), INPUT.DEF/MAP, JOYSTICK.MAP (6430 B), KEYBOARD.MAP (4615 B) | I76-invoer: toetsbindingen ("COCKPIT_VIEW CTRL+F1"…), actie→toets-DSL (`track_distance_plus { + keyboard GreyPageDown }`) |
| MW2*.CFG | §5 |
| ANIMATE.LST | Animatielijst personages (apgthov2, apkback2…) |
| SNDFILES.LST | **Geluidtabel**: 190 regels "naam duur SoundType" (22 kHz-announcer; SoundType 0/1/2/666/999) — matcht de losse SX*-WAV's |
| MUSIC.WAV, INSTALL.WAV, BUTTON.WAV, SPLASH.WAV, EXIT.WAV, MORE.WAV, DENIED.WAV, UNINST.WAV | UI-geluiden (los, niet in ZFS) |
| 133 overige losse WAV's (SAH*/SAS*/SAT*/SSA*/SX*/SXX*/SWR*) | Sprekersstemmen, wapen-/voertuiggeluiden (SXXP* = projectielen, SXXBRKE = rem, SXLAUNCH = lancering); ~104 hiervan zijn de "ontbrekende" exe-geluiden uit V10 (28/132 zaten in de ZFS → de rest = dit) |

### 7b. Netwerk
| Bestand | Analyse |
|---|---|
| WINET.DLL / WIPX.DLL / WMODEM.DLL / WSERIAL.DLL | Anet-transportplugins (Winsock/IPX/modem/serieel) |
| ANETDLL.DLL (81.920 B) | Anet-lobbybibliotheek |
| INTERNET.LST | **I'76 Net-server**: `i76net.activision.com` + IP 206.79.5.4 |
| GETINFO.DLL | Online registratie/informatie |

### 7c. Editor & handleidingen
I76EDIT.EXE + BUILDER.DOC (§6); README.TXT (1197 B, I76-leesmij), README.CNT/HLP (WinHelp),
HELP.EXE/CNT/HLP, VENDOR.CNT/HLP, VOCAB.CNT/HLP, WIN95NET.CNT/HLP.

### 7d. Installer-familie (InstallShield + tools)
SETUP.EXE (44.928 B, 1997-03-15-splash → "Start Interstate '76"), SPLASH.EXE (68.096 B,
1997-03-15, launcher "Start Interstate '76 Control Screen"), _SETUP.DLL/_SETUP.LIB/_ISRES.DLL/
_ISDEL.EXE/_INST32I.EX_/SETUP.INS/SETUP.PKG/SETUP.BMP/PRODUCT.INI/AUTORUN.INF/ICON.ICO,
REGISTER.EXE (279.552 B, 1997-03-05, Activision-registratie), UNINST.EXE (299.008 B, 1996-11-05),
MOVIE.EXE (32.768 B, 1996-10-12, **Rad Game Tools Smack-speler** voor game-previews),
SMACKW32.DLL (Smacker-codec), GET3D.DLL, VIDDLL.DLL, DSETUP*.DLL (DirectX-setup),
EREG.BMP/LOADGAME.PCX/LOADSCR.PCX (art), LEE_____.TTF (font), PENCIL.CUR/NOPENCIL.CUR
(kaartcursor), BASE6X7*.FNT (fonts), CDROM.SPD, DSETUPE/J.DLL, HELP-bestanden.

### 7e. DirectX- & driver-materiaal (49 items in DIRECTX/ + 16 "BIN"-mappen)
DirectX 5/6-runtimes (DDRAW/DSOUND/D3DRM*/D3DXOF/DINPUT/DPLAY*/DXSETUP/JOY.CPL/VJOYD.VXD/…)
en losse Win95-drivers (ATI/CHIPS/CIRRUS/S3/TSENG/WD/TRIDENT-videodrivers, ACCM/ACL/ATLS/
NEC/AZTECH-geluidsdrivers, VXD's, INF's). **Derde partij — niet I76-specifiek; alleen
gecatalogiseerd** (duplicaten tussen mappen vastgesteld; map 3 en 4 bevatten dezelfde 91
videodrivers).

### 7f. DEMO-materiaal (niet-I76, meegeleverd op de disc/collectie)
| Cluster | Bewijs | Classificatie |
|---|---|---|
| HYPERX.EXE (1.076.736 B), HB_3D.AVI, README.TXT 22 KB ("Table of Contents for **HyperBlade** Demo", WizBang!/Activision), MODEL.LST (JAMdrome/ladrome/offense/goalStub), SNDFILS1.LST (swoosh/skate/cheer), CHKANIMS/HITANIMS/JMPANIMS/THRANIMS.LST (AA_Skate*/AA_Jmp*), INFOBTXT.LST (LASCORE/SEASCORE), GAME.CFG (HomeTeam Losan / AwayTeam Seattle) | Naam, readme en inhoud wijzen allemaal naar HyperBlade | **HyperBlade-demo** |
| MERCDEMO.EXE, DEMO/MERCS | MechWarrior 2: Mercenaries-demo | demo |
| TIMECO.DEF | "Time Commando Config File Version: 2" | Time Commando-config |
| AVI's 2010-2012, Bass/Drums/Instruments/Vocals.wav (33 MB), Original.wav, Artemis/OBS/Satisfactory-bestanden, sluisdam-*, BEACON9-*, "Naamloos document" | Persoonlijke bestanden gebruiker | **geen game-data** |

---

## 8. WAV-inventaris (volledig)

| Bron | Aantal | Naamstijl | Status |
|---|---|---|---|
| I76.ZFS | 507 | `01s??NN.wav` (stemcodes: 01sbu/01sgc/01sir/01ssk/01sta…) | ✅ geaudit (V10) |
| Los op CD1 (Drive) | ±148 uniek | SAH*/SAS*/SAT* (sprekers), SSAGLM*/SSAINJD*/SSAVE* (stemmen), SX*/SXX*/SWR* (systeem/wapen), UI-klanken | geïnventariseerd (175 totaal incl. dubbelen) |
| SNDFILES.LST + SNDFILS1.LST | 190 + ~30 | tabellen met duur + SoundType | gekoppeld aan SX*-set |
| DATABASE.MW2 | 11 ingebed | RIFF/WAVE | geëxtraheerd |
| CD2-audiotrack | 15 nummers | Red Book 44,1 kHz | geëxtraheerd (§1b) |
| Persoonlijk (Drive) | 5 | Bass/Drums/Instruments/Vocals/Original.wav | geen game-data |

De ZFS-teksturen (01s*-stemmen) en de losse WAV's overlappen elkaar **niet**: samen vormen ze
de volledige geluidset die de exe aanspreekt (V10: 132 namen; 28 in ZFS, de rest los).

---

## 9. SMK-cutscenes (29×)

Alle films zijn **SMK2** (Smacker v2), 480 px hoog, frames per film 241–3700
(o.a. INTROF01 = 3700 frames ≈ 5–6 min intro; ANG16F01 = 2728 frames). Naming-conventie:
`INTnnF01` = missie-n-intro, `OUTnnF01` = outro, `ANGnnF01` = Angeles-tussenscènes,
`INTROF01` = hoofdintro, `CREDF01` = credits (tekstversie in DATABASE.MW2 record 82!).

---

## 10. Restpunten (expliciet open)

1. **DATABASE.MW2-codec**: recordpayloads zijn gecomprimeerd (codec-header `ef 0a 05 01…`);
   codec-kraak = vervolgklus (structuur + 83 records + embeds zijn gedocumenteerd).
2. **TER→wereldcoördinaten**: W×512-raster + [hoogte|type]-cellen zijn bewezen; de exacte
   schaalfactor/hoogte-mapping staat in de exe (terrain-strings terr16–512) — koppelen aan
   V10_SEMANTICS-adressen is vervolgwerk.
3. MW2-MAP-varianten (MechWarrior II-templates) zijn geclassificeerd; byte-vergelijking met
   I76-versies is optioneel.
4. I76_CD1.ISO (373 MB) hoeft niet — inhoud staat los; md5-vergelijking los↔ISO is optioneel.

---

## 11. Artefacten in de repo

| Pad | Inhoud |
|---|---|
| `re/out/v10_cd2_isomanifest.json` | CD2 ISO-bestandsmanifest (LBA + grootte) |
| `re/out/v10_cd2_audio.json` | 15 audiotracks + sectoren |
| `re/out/v10_tables/msn_ter_npt.tsv` | 40× koppeltabel MSN↔TER↔NPT↔palet |
| `re/out/v10_msn_crosslink.json` | zelfde, JSON |
| `re/out/builder_doc_text.txt` | volledige editorhandleiding |
| `re/out/db_mw2_credits.txt` | credits uit DATABASE.MW2 |
| `extracted/cd2_audio/*.wav` | 15 soundtracknummers (gitignored) |
| `extracted/cd2_iso/` | CD2-inhoud (gitignored) |
| `extracted/db_mw2/` | 11 ingebedde WAV's (gitignored) |
