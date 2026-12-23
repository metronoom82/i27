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

## Bestandsformaat (uit onze I76SHELL.DLL gededuceerd)
`u32 count` + count × **235 (0xEB) byte-records**. De packer (VA 0x10025820) vult per record:

| offset | veld |
|---|---|
| +0x00..0x69 | overige velden (kopieën/initialisatie; deels via call 0x100348a0) |
| +0x6A | string ← entry-record +0x14 (rijdersnaam) |
| +0x7A | string ← entry-record +0x820 |
| +0x87 | string ← entry-record +0x82d |
| +0x94/+0x98/+0x9C | u32 ×3 ge-resolveerde selectie-indexen (lookup-keys 2/3/4; strlen(name+0x31)−1) |
| +0xA0 | string ← lookup-resultaat +0x3b (onderdeel/naam 1) |
| +0xAD | string ← constante 0x10063760 |
| +0xBA | string ← lookup-resultaat +0x3b (onderdeel/naam 2) |
| +0xC7 | 12 B ← entry-record +0x7fc |
| +0xD7 | 16 B ← entry-record +0x80c |
| +0xE7 | u32 ← entry-record +0x81c |
| = 0xEB (235) | |

De writer-logica (0x10025b30): fopen("multicar.def","wb") → fwrite u32 (count−1 in de
kopie-teller; de exe-reader verwacht count records) → per record call 0x10025820 +
fwrite 0xEB bytes → fclose.

Conclusie voor het RE-project: **geen actie vereist** — er valt niets te herstellen of
uit te pakken; het formaat is hiermee volledig gedocumenteerd.
