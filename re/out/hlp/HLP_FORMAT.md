# WinHelp (.HLP) — I'76 HELP.HLP + README.HLP

Gekraakt 2026-12-23. Extractor: `re/out/hlp/hlp_extract.py` (Python, port van Wine
`programs/winhlp32/hlpfile.c`, LGPL-referentie in `refs/hlp/`). Resultaten:
`HELP_HLP.txt` (7 topics), `README_HLP.txt` (20 topics) + JSON-samenvattingen.

## Container
- Magic u16 0x5F3F ("?_") op offset 0; header-offset 4 = u32 naar interne-directory.
- Directory = B+ tree (page-magic 0x293B); bladeren = `name\0` + u32 file-offset-paren.
- Interne bestanden: `[u32 total_len][u32 data_len][u8 ?][data…]` (9B header).
  Namen: |CONTEXT |CTXOMAP |FONT |FRk |Fj5 |KWBTREE |KWDATA |KWMAP |Phrases |SYSTEM
  |TOPIC |TTLBTREE |bm0–2 |tnDy |x5Y |xaaVg2.

## |SYSTEM
Data begint met `[u16 magic 0x036C][u16 minor][u16 major][u32 date][u16 flags]`.
Daarna records `[u16 type][u16 len][data]` (type 1=title, 3=timestamp, 4=lookup…).
I'76: major=1, minor=33, flags=4 ⇒ **tbsize=0x1000, compressed=TRUE, dsize=0x4000**.
Versie ≤16: tbsize 0x800/0x1000 ongecomprimeerd.

## |Phrases (phrase-woordenboek voor tekstcompressie)
- `u16 num` op data+0; offsets `u16[num+1]` op interne-offset 17 (versie>16), 13 (≤16);
  waarde − (2·num+2) = positie in **gedecomprimeerde** buffer.
- Buffer = LZ77 (zie onder) vanaf interne-offset 0x13+2·num (versie>16).
- I'76: HELP 422 phrases, README 445.

## LZ77 (maskbyte-stream)
Herhalend: `[u8 mask]` daarna 8 items LSB-eerst: bit=0 → literal byte; bit=1 →
`u16 code`: len = 3+(code>>12), offset = (code&0xFFF)+1, byte-voor-byte kopiëren
(overlap toegestaan).

## |TOPIC
- Opgedeeld in tbsize-blokken; per blok: 12B header overslaan, rest LZ77 →
  gedecomprimeerde stroom van dsize (0x4000) bytes/blok; topic-posities =
  `index=(ref−0x0C)>>14, offset=(ref−0x0C)&0x3FFF`.
- Record in die stroom: `[u32 blksize][u32 size][u32 ?][u32 datalen][u8 type@0x14]`
  gevolgd door format-area (0x15…datalen) en tekst (datalen…blksize).
- Type-byte: **0x01**=DISPLAY30 (3.0-tekst), **0x02**=TOPICHDR (titel+macro's),
  **0x20**=DISPLAY (3.1-tekst), **0x23**=TABLE.
- Tekst-decompressie ("Uncompress2"): byte 0x00 of ≥0x10 = literal; byte 0x01–0x0F
  + volgende byte = phrase-code `c = hi<<8|lo`, index = (c−0x100)/2, als c oneven
  → spatie toevoegen; rest letterlijk.

## Toegepaste vondsten
- **HELP.HLP** = "Game Help" (7 topics): AutoPlay, installatieproblemen, geluidskaart-
  conflicten, Ctrl-Alt-Del, cursor-corruptie, klantensupport per regio (VS/NL/DE/AU…).
- **README.HLP** = volledige spelhandleiding (20 topics): Background Story ("The year
  is 1976… Groove Champion, auto-vigilante; Jade vermoord door Antonio Malochio; OPEC-
  samenzwering tegen de Amerikaanse olievoorraden; Taurus + Skeeter"), Antonio Malochio,
  Groove Champion, Game Controls, Color Settings, DirectX-uitleg (6,7k chars), Credits,
  installatie/uninstallatie, troubleshooting (audio/video/input), Customer Support.
