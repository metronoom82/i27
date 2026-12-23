# DATABASE.MW2-codec + .FNT-fontformaat (2026-12-23)

Beide open punten gekraakt met **i76-everywhere** FORMATS.md §11 als leidraad (hun
codec-RE: LZSS per TMPackDataBaseObj 0x10008320; hun `mw2db.unlzss` overgenomen in
`re/out/mw2db/extract_mw2db.py`). Onze DATABASE.MW2 (8.204.554 B) is volledig uitgepakt
naar `extracted/mw2db/` — 83 items, 100% herkend.

## Container
`u32 count` (83) + `u32 offset[count]` (eerste = 0x150, geen gaten), leden back-to-back;
item-id 1-based. Geen typeveld: de schermcode kiest de decoder via de accessor
(GetDBItem = rauw, GetDBItemPacked = LZSS).

## LZSS-codec (de "uncracked" codec = nu open)
`u32 uitgepakte_grootte` + LZSS: 4 KB ringbuffer (nulstart), schrijfpositie 0, vlagbyte
LSB-eerst: bit 1 = literal; bit 0 = u16 LE: ringpositie = v & 0xFFF, lengte = (v>>12)+3.
(Ook byte-identiek repackbaar: de packer = Okumura LZSS.C N=4096 F=18 threshold 2.)

## Items
| id | type | inhoud |
|---|---|---|
| 0x01–0x20 | achtergrond | LZSS + ZSoft PCX v5 (8bpp, RLE, palet 256×RGB achteraan 0x0C); 31× 640×480, 0x11 = 408×406; 5 paletten |
| 0x21–0x40 | shape-tabellen | magic `1.10`, u32 count, {u32 frameoff, u32 0}*; frame = u16 canvas h-1/w-1, 2×u16 0, i32 x0,y0,x1,y1 + run-lijnen (`0` eind, `1 n` skip, oneven b = b>>1 literals, even b = herhaal volgende b>>1×) — MW2 "1.10"-shapeformaat, 460 frames totaal |
| 0x41–0x47 | fonts | `1.` 00 00, u32 glyphs, u32 height, u32 flag, u32 offsets[code], glyphs {u32 width, pixels}; 8bpp 0xFF = transparant; flag 0 = 1bpp (rijen max(1,ceil(w/8)) bytes, MSB links) |
| 0x48–0x52 | geluid | RIFF-WAV 8-bit mono 11.025 Hz (0x48 = 22.050) |
| 0x53 | credits | 5.205 B CR LF-tekst ("PRODUCTION T…", o.a. Sean Vesce/Scott Krager/Zachary Norman; "Dedicated to Joseph C. Vesce 1949-1995") |

## .FNT-fontformaat (losse bestanden)
De 7 DB-fonts gebruiken **dezelfde layout als de losse `.fnt`-bestanden** (FORMATS.md):
header `1.` 00 00 + glyphcount/height/flag + offsettabel + glyphs. Onze collectie bevat
geen losse .fnt (ZFS ∌ .fnt; de shell-fonts leven in DATABASE.MW2); de GOG-corpus heeft
er 3 (24.533 B totaal, loader niet getraceerd).

## Extractor
`re/out/mw2db/extract_mw2db.py` (python3 + Pillow; draait in /tmp/gw/venv):
```
/tmp/gw/venv/bin/python3 re/out/mw2db/extract_mw2db.py google_drive/DATABASE.MW2 extracted/mw2db
```
Levert 32 achtergrond-PNG's + 32 sprite-sheets + 7 glyph-sheets + 11 WAV's + credits +
manifest.json. Geverifieerd: bg_01 = 640×480 "Build and Repair Form" (garage-scherm)
decodeert pixel-perfect; fnt_65 = 8.896 glyphs (Japans dubbelbyte, 1bpp), fnt_66–70 =
256×15, fnt_68 = 144×12, fnt_71 = 144×10.
