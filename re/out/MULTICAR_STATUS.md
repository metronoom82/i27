# MULTICAR.DEF — eindstatus (2026-12-23)

**Verdict: het bestand is niet "vermist" — het wordt nooit verscheept. Het is een
runtime-gegenereerd netplay/melee-statusbestand.**

## Bewijs
- **Niet in enige distributie-bron**: niet op de losse CD1-bestanden (Drive-zoekactie = 0
  resultaten), niet in I76.ZFS (geen enkel .DEF daarin), niet op de CD2-ISO (109 bestanden
  = 29 SMK + 40 MSN + 40 TER). Het spel verwijst er wél naar (vehicle_load 0x407070).
- **Writer**: i76shell.dll `MultiCarDef_Save` (onze DLL: **VA 0x10025b30**; GOG-build
  0x10009010). Schrijft bij "GO" in melee/auto-melee de gekozen rijders+auto's weg.
- **Reader**: i76.exe `net_LoadMultiCars` 0x401000: leest MULTICAR.def, schrijft per record
  `NVCL\nvcl%1x.vcf`, spawnt de auto's via de spawn-point-code (0x4513c0/0x451030), skill 3.
- **NitroPack-evenknie**: `nitmcar.def` (zelfde rol); GOG-installaties onderling "verschillen"
  juist op dit bestand (i76-everywhere records) — het is per-machine state.

## Bestandsformaat — nu VOLLEDIG veld-voor-veld (2026-12-23, ronde 2)
`u32 count` + count × **235 (0xEB) byte-records**.

| offset | grootte | veld | bewijs |
|---|---|---|---|
| +0x00 | u32 | **wapen-aantal** (0..6) — aantal geldige WEPN-entries | reader: `v10` by value als argument a3 → vcf_parse lust count entries |
| +0x04 | 6×17 | **wapen-array**: 6 entries van 17 bytes = precies een WEPN-chunk `{u32 hardpoint, char[13] gdf-naam}` (l_vcf.py). Entry[i] op +0x04+17i. **Lege gdf-naam (entry[4] == 0x00, de lege-string-constante op 0x4a8454) → entry overgeslagen** | vcf_parse 0x487d60 rauwe disasm: `cmp al,[0x4a8454]` + WEPN-write 0x11 bytes; (0x6A−4)/17 = 6 exact |
| +0x6A | 129 | **VFCF-blob** — de auto-configuratie, letterlijk als VFCF-chunk in de gegenereerde .vcf | `push 0x81; push a1(record+0x6A); push "VFCF"; call schrijf` |
| +0xEB | | einde (235) | |

Inhoud van de 129-byte VFCF-blob (gepakt door shell-packer VA 0x10025820):
| +0x6A | string ← entry-record +0x14 (rijdersnaam) |
| +0x7A | string ← entry-record +0x820 (vdf-naam) |
| +0x87 | string ← entry-record +0x82d (vtf-naam) |
| +0x94/+0x98/+0x9C | u32 ×3 ge-resolveerde selectie-indexen (lookup-keys 2/3/4) |
| +0xA0 | string ← lookup-resultaat +0x3b (onderdeel 1) |
| +0xAD | string ← constante 0x10063760 |
| +0xBA | string ← lookup-resultaat +0x3b (onderdeel 2) |
| +0xC7 | 12 B ← entry-record +0x7fc |
| +0xD7 | 16 B ← entry-record +0x80c |
| +0xE7 | u32 ← entry-record +0x81c |

### Lezer + pipeline (onze eigen angr-decompilatie `v10_decomp_vehicle_load_0x407070.c`)
1. `NVCL\*.vcf` opruimen / map aanmaken
2. `fopen("multicar.def","rb")` — ontbreekt: *"Opponent vehicle file not found. This is going to be a boring game!"*
3. `fread u32 count`; per record (235 B):
   - `sprintf("nvcl%1x.vcf", i)` → pad `NVCL\nvclN.vcf`
   - **vcf_parse 0x487d60** schrijft de .vcf met FOURCC-chunks (BWD2-stijl):
     `VFCF` ← record+0x6A (129 B) · `SPEC` ×3 ← 12 nulbytes (flag2/3/4) · `WEPN` ×n ← 17 B per entry · `EXIT` ← 8 B nul
   - .vcf laden als voertuig (sub_495fe0/sub_492880) → spawn

### Writer (i76shell.dll VA 0x10025b30)
fopen("multicar.def","wb") → fwrite u32 (count−1) → per record call 0x10025820 (packer) +
fwrite 0xEB bytes → fclose.

Conclusie: **het formaat is 100% veld-voor-veld gedecodeerd**; er valt niets te herstellen of
uit te pakken (het bestand is runtime-state).
