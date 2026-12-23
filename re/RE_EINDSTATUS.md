# Interstate '76 RE — eindstatus 2026-12-23 (branch arena/0a25c73e-i27)

Volledige reverse-engineering van de Interstate '76 (1997, Activision)-dataformats afgerond.
Alle 14 formaten gedocumenteerd + alle 6 diepe RE-klussen gesloten.

## Opgeleverde documenten (re/out/)
| document | onderwerp |
|---|---|
| **MSN_FORMAT.md** | .MSN-container (BWD2-tags), WRLD-header (318-331B), ODEF-objecten (100B, 2.563 stuks, 186 spawn/regen), TDEF/RDEF/ZMAP/ZONE/ADEF |
| **TER_LVL_FORMAT.md** | .TER-terrein (u16-cellen: 12-bit hoogte ×0.1 m, type bits 13-15 → fysica/geluid), typemap→textuur, LVL, I76EDIT |
| **ETBL_FORMAT.md** | cockpit-HUD-elementtabellen (30 per VDF: zrad/zbk/zsy/zgear…, sprite-rects + widget-posities) |
| **DATABASE_MW2_AND_FNT.md** | shell-resource-database (83 items: PCX-achtergronden via LZSS, MW2 "1.10"-shapes, fonts, WAVs, credits) + .FNT-formaat |
| **HLP_FORMAT.md** | WinHelp 3.0 (LZ77+phrases, TOPIC/CONTEXT); HELP.HLP 7 + README.HLP 20 topics (volledige spelhandleiding) |
| **MULTICAR_STATUS.md** | MULTICAR.DEF = runtime netplay-bestand (u32 + 235B-records); niet verscheept |
| **SAVEGAME_FORMAT.md** | saveNNN.cmp (GarageRec 0x8C4 + PartRec-ring 0x74), savegame.dir (4+60n), I76PLYR.DEF |
| **DEMO_AND_DOCS_CLASSIFICATION.md** | DEMO-map = HyperBlade-demo (SHP=MW2-shapes, SMK=Smacker); Documentation = gebruikers eigen app |
| FSM_SPEC.md (re/fsmtool/) | FSM-VM (14 opcodes + 96 acties), disassembler/assembler round-trip |
| loose_final_classification.md | 95/95 losse CD1-bestanden geclassificeerd |

## Tools (re/fsmtool/ + re/out/)
fsmtool (dis|asm ×40 scripts), bwd2x, i76fmt (ter/fnt/frc/zfs), hlp/extract_hlp.py,
mw2db.py, mw2db/extract_mw2db.py (83 DB-items → PNG/WAV/tekst), progress/ (live cockpit).

## Kernfeiten
- WRLD-header = CD-track, intro/outro-films, 9 asset-namen, uur, 8×20B fysica, farclip.
- .TER = 128×128 u16 per tile (5 units/sample); textuur = aparte .MAP+ACT/LUM/TBL-laag.
- FSM = bytecode-VM; 25 van 40 missiescripts met 538-1013 acties (M01-15 geen acties).
- DATABASE.MW2-codec = LZSS (4KB-ring, Okumura) + PCX; 32 achtergronden pixel-perfect.
- ETBL = cockpit-HUD-definities (DrawCockpit 0x45adf0 / UpdateCockpitGauges 0x459fa0).
- MULTICAR.DEF & savegames = runtime-bestanden, formaten uit I76SHELL.DLL/exe geduceerd.

## Externe bronnen
i76-everywhere (therealjkvalentine, github) = master-referentie (FORMATS.md); Open76 (r1sc);
Wine hlpfile.c. Alle conclusies hierboven zijn ofwel eigen experimenten op de originele
bestanden, ofwel met bronvermelding overgenomen exe-RE.
