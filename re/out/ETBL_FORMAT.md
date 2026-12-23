# .vdf-ETBL: cockpit/dashboard-elementtabellen (2026-12-23)

Antwoord op "ETBL waarden uitlezen". Alle 34 .vdfs in `extracted/i76/` (ZFS) geanalyseerd;
32 bevatten ETBL en die 32 hebben **byte-identieke ETBL-inhoud** (md5 gelijk) — de
cockpit-HUD-layout is gedeeld en zit redundant in elk voertuigbestand.

## Chunk-layout (bewezen: rest=0 op alle 30 chunks)
```
ETBL {
  char[13]  mapnaam      bv. "zrad.map"  (tekstuur-atlas in ZFS)
  u32       mode         0 = sprite-rechthoeken, 1 = widget-posities
  u32       n            aantal elementen
  n × { char[16] naam; u32[4] params }
}
```
Groottes: 29 + 32·n bytes (incl. 8B chunkheader) — klopt voor alle 30 (n=2→93, n=40→1309,
n=84→2717…). Mode 0 params = **(x, y, w, h)** sprite-rect in de .map-atlas; mode 1 params =
**(x, y, 0, 0)** schermpositie van een widget.

## De 30 tabellen (320-varianten = low-res 320×200, namen met "3"-prefix)
| map | mode | n | inhoud |
|---|---|---|---|
| zrad.map | 1 | 2 | radar-widget: range_pos(139,4), led_pos(150,84) |
| zbk_/zbk_320 | 1 | 40 | bracket_1..40 (0,0/0,24/…) = damage-brackets |
| zbks_/zbks_320 | 1 | 21 | sp_bracket_*, sp_diode_* |
| zsy_/zsy_320 | 1 | 15 | rrtire/rltire/frtire/fltire(74..180, 9..98) + engine = bandenspanning/brandstof-posities |
| zcm_/zcm_320 | 1 | 1 | compass_window(26,5) |
| zrge.map | 0 | 3 | range_1..3 (24×24) = brandstof-/range-meter frames |
| ztge.map | 0 | 2 | radled_1/2 (11×11) |
| zdue/zdue320 | 0 | 84/83 | special-weapon-iconen: car_eraser, oilslick, bloxdroppr, caltrop… (93×22) |
| zdse/zdse320 | 0 | 22 | sp_empty, radar, nitrous, blower… |
| zwpe/zwpe320 | 0 | 5 | housing1..5 (182×24) |
| zdde/zdde320 | 0 | 5 | indicator-lampjes green/yellow/red/off/drk (14×16) |
| zsye/zsye320 | 0 | 60 | engine_off/grn/ylw/red… (61×12) = motorstatus-panel |
| zgeare/zgear2e/zgear101 | 0/0/1 | 1/1/7 | pook: arrow, prndback(109×12), park/reverse/neutral/drive/second |
| znbe/znbe320 | 0 | 2 | top/bottom |
| zcme/zcme320 | 0 | 2 | richtingaanwijzers left(0,1,35,17)/right(265,1,35,17) |
| zbar_/zbar_320 | 0 | 1 | sepbar (180×3) |

De `.map`-atlassen bestaan allemaal in ZFS (`extracted/i76/z*.map`); consumers in de exe:
renderer_DrawCockpit 0x45adf0, renderer_UpdateCockpitGauges 0x459fa0, renderer_DrawMask
0x4621e0 (zie i76-everywhere ARCHITECTURE.md). Open76's VdfParser kende de chunk al maar
zonder waarde-semantiek (OPEN76-GAPS.md §"ETBL in VdfParser").

Volledige data: `re/out/v12_etbl.json` (alle 30 tabellen met elementen + params).
