# Windows-.exe's — gemaakt in deze omgeving, op Linux

**Datum:** 2026-12-23 · **Bewijspunt P0.3:** *kan ik hier een Windows-`.exe` maken?* — **JA.**

## Wat hier staat

| bestand | grootte | wat het is |
|---|---|---|
| `i76_datatest.exe` | 501.248 B | onze C++-data-laag als Windows-programma; leest je eigen 1997-missiebestanden en draait alle 34 controles |
| `i76_terrain.exe` | 526.336 B | leest `A01.MSN` + `A01.TER` en rendert het terrein van missie 1 naar PNG |

## Bewijs dat het echte Windows-programma's zijn

Uitgelezen uit de PE-header van beide bestanden:

- magic **MZ**, geldige handtekening **`PE\0\0`**
- architectuur **x86-64 (AMD64)**, optische header **PE32+ (64-bit)**
- **Windows console**-subsystem, 7 secties (`.text .rdata .data .pdata .tls .reloc`)
- **Imports: alleen `KERNEL32.dll` en de standaard Windows-CRT** (`api-ms-win-crt-*`) — die zitten in
  Windows 10 en 11 zelf. **Er hoeft dus niets geïnstalleerd te worden.** Geen Godot, geen .NET, geen
  runtime-pack.

## Hoe het gemaakt is

**Zig 0.17.1, opgehaald via PyPI** (`pip install ziglang`, 101 MB). Zig is een volledige C/C++-compiler die
vanuit Linux naar Windows kruiscompileert (`zig c++ -target x86_64-windows-gnu -std=c++23 -static`).

Dat kostte **twee minuten**. De gedocumenteerde route was een mingw-w64-cross-compiler uit bron bouwen
(binutils → headers → gcc-core → CRT → volledige gcc): dat had uren gekost. Deze omweg is gevonden door
te zoeken naar wat er via PyPI bereikbaar is — en PyPI is hier wél bereikbaar.

## Wat wél en niet bewezen is

- **Bewezen:** de bestanden zijn geldige 64-bit Windows-uitvoerbestanden, met correcte headers en
  zonder externe afhankelijkheden. Exact dezelfde broncode geeft op Linux **34 OK / 0 FOUT**.
- **Niet bewezen:** ik kan ze hier **niet uitvoeren** — er is geen wine in deze omgeving. De eerste keer
  dat zo'n bestand echt draait, is op een Windows-pc. Dat is de enige stap die ik niet zelf kan zetten.

## Waarom dit ertoe doet

Dit was het laatste open bewijspunt dat bepaalde of ik je aan het eind iets kan geven dat je kunt
dubbelklikken. **Dat kan.** En belangrijker: het betekent dat onze eigen C++-poort — de data-laag die we
uit jouw reverse engineering hebben geschreven — leverbaar is als los Windows-programma, geheel los van
welke engine we ook kiezen.
