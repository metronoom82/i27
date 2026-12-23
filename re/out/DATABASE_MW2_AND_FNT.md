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

## Laadplekken in i76shell.dll — ronde 2, 2026-12-23 (vraag "5 items + 1bpp-lezer" BEANTWOORD)
Onze I76SHELL.DLL heeft **andere VA's dan de referentie-build**; eigen RE (capstone):
- **Klasse TMPackDataBaseObj (onze build)**: ctor/Open **0x1001a510** (fopen + fread u32 count +
  offsets + size = volgend−eigen ✓), dtor 0x1001a710, GetCount 0x1001a790, GetItemNode
  **0x1001a7a0** (`dec eax` = 1-based), **GetDBItem 0x1001a7d0** (malloc+fseek+fread),
  **GetDBItemPacked 0x1001a8b0** (LZSS: 4KB-ring op 0x1008a530 `rep stosd` 0x400, sentinel
  `or ebp,0x100`, len=(v>>12)+3 ✓), **GetDBItemAt 0x1001aad0** (NIEUW: leest een stuk van een item
  op offset — derde accessor die de referentie niet noemt).
- **44 laadplekken in kaart (42× GetDBItem, 2× GetDBItemPacked)** — item→laadplek:
  shapes 0x21–0x40 **alle 32** (immediates 0x21–0x24/0x35–0x3f/0x40 + 4 tabellen 0x25–0x28,
  0x29–0x2c, 0x2d–0x30, 0x31–0x34); fonts 0x42/0x44/0x45/0x46/0x47 (ShellMain 0x10026900,
  elk `new(0x414)` + ctor 0x1003c040); wavs 0x48–0x52 **alle 11**; credits **0x53**;
  achtergronden via 2 scherm-wrappers (Wrap1 0x1003d3b0 / Wrap2 0x1003de70) met id-immediates.
- **Achtergronden met directe laadplek: 1, 2, 6, 12, 16, 18, 19, 20, 21, 22, 23, 24, 25.**
  De enige parametrische weg bleek bg 1 of 2 te laden (vlag in [0x1006b050]).
- **ANTWOORD op de open vragen:**
  - **0x05, 0x0f, 0x11: nooit geladen in deze build** — inderdaad geen laadplek, net als de
    andere 16 niet-direct geladen achtergronden (3,4,5,7,8,9,10,11,13,14,15,17,26–32). Dode
    data: art voor schermen die deze shell-build niet gebruikt.
  - **0x41 (1bpp Japanse font): nooit geladen Én er bestaat geen 1bpp-lezer.** De font-code
    (ctor 0x1003c040 → height-reader 0x100315d9, glyph-width 0x100315ec, blitter 0x1003160c)
    leest de header-flag (+0xC) nooit en rekent met stride = width in bytes = **8bpp-only**.
    Conclusie: 0x41 (en 0x43, ook nooit geladen) zijn dode data — vermoedelijk restant van een
    Japanse lokalisatie met andere renderer-build. De referentie's "reader not traced" is
    hiermee verklaard: **er ís geen reader.**
