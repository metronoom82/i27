# P5 — Het Nitro Pack-gat: wat ontbreekt, wat wél te bewijzen is, hoe te sluiten (2026-12-23)

## Wat ons corpus is
De **complete Interstate '76 Gold 1997** (2 CD's, volledig uitgepakt: I76.ZFS 3847 bestanden, 80
missies uit cd2_iso/MISSIONS, 29 SMK's, 15 audiotracks, 73 CD1-losse bestanden, google_drive-kit
met I76.EXE van **1997-03-16** + I76SHELL.DLL + DATABASE.MW2). Geverifieerd met
re/tools/verify_i26_install.py (29/29 OK) — dit is een geldige I26-installatiemap.

## Wat er volledig ontbreekt: de Nitro Pack (standalone-uitbreiding)
Volgens I26's `GameInstall.cs` en i76-everywhere's BUILD-RULES.md is Nitro een **eigen standalone-
install**, geen add-on bovenop de onze:

| onderdeel | status in ons corpus |
|---|---|
| `nitro.zfs` (Nitro's data-archief, i.p.v. I76.ZFS) | **ontbreekt** |
| `nitshell.dll` (Nitro's shell) | **ontbreekt** |
| `nitro.exe` (build-hash 28b8ae27, "Gold's engine five weeks later") | **ontbreekt** |
| `database.tvf` (Nitro's database; hernummert o.a. audio-records en achtergronden) | **ontbreekt** |
| `nitplyr.def` (Nitro's speler-defaults) | **ontbreekt** |
| `addon\SCENARIO.DAT` | **ontbreekt** |
| campagnemissies **P01–P19** + **B01** (.msn) | **ontbreken** |
| arena's `.cbt/.cf2/.cf3/.cf4/.rac` (o.a. btlgrot, isle4n, elim2, n35) | **ontbreken** |
| Nitro-eigen achtergronden/laadschermen (p01load..p19load, b01load) | **ontbreken** |
| Nitro-muziekdisc (minder tracks dan de 1997-CD's) | **ontbreekt** |
| 14 .frc-FFB-effecten + i7_SFRCE.DLL (beide delen, ook voor Gold) | **ontbreken** |
| savegames (runtime, horen niet in een retail-corpus) | ontbreken |
| MULTICAR.DEF (nergens verscheept, volgens eigen RE) | ontbreekt |

## Wat wél te bewijzen is uit óns corpus (kleine aanknopingspunten)
In onze I76.ZFS staan **14 p01–p05-restanten** — palet/luminantie/tabel-bestanden zónder de
bijbehorende missies:
`p01.lum, p01.tbl, p02.act, p02.lum, p02.tbl, p03.act, p03.lum, p03.tbl, p04.act, p04.lum, p04.tbl, p05.act, p05.lum, p05.tbl`
— precies 14 bestanden, hetzelfde "dode data"-patroon als de eerder bewezen dode delen van
DATABASE.MW2. Ook aanwezig: `bnitro.gpw` (plaatje met "nitro" in de naam). Er zijn **geen**
n-nummer-missies, geen SCENARIO.DAT, geen .tvf. Dit zijn dus overblijfselen van de gezamenlijke
ontwikkelbasis (Gold + Nitro deelden een build-boom), **geen bruikbare Nitro-content**.

## Wat het gat blokkeert (eerlijk)
1. **Nitro-content documenteren**: .cbt/.cf2–.cf4/.rac-arena-formaten, SCENARIO.DAT, database.tvf,
   nitshell.dll — niets daarvan is uit ons corpus te bewijzen. I26 heeft deze formaten al wél
   geïmplementeerd (hun code is publiek); wij kunnen hun werk dus alleen **naslaan**, niet
   eerstehands verifiëren.
2. **Nitro-missies draaien in I26**: vereist de Nitro-bestanden zelf (I26's CustomMapTests draaien
   alleen mét `I76_NITRO_INSTALL`).
3. **De 1998-vs-1997-buildverschillen** (tier 100 vs tier 10 voor turrets, turret slew 1.7 vs 1.5,
   database-hernummering) kunnen wij wél aan onze eigen 1997-exe verifiëren (deels al gedaan in
   P2/P3/P4), maar de Nitro-kant blijft onbewezen.

## Hoe te sluiten (opties voor de gebruiker)
1. **Aanschaffen**: GOG verkoopt "Interstate '76 Nitro Pack" (los of in de Interstate '76 Gold+
   Nitro-bundel). Uitpakken naast onze data (`I76_NITRO_INSTALL` in I26-terminologie) en dan:
   `re/tools/verify_i26_install.py` uitbreiden met een Nitro-profiel (nitro.zfs/nitshell.dll/
   database.tvf + p01-test), daarna .cbt/.rac/SCENARIO.DAT documenteren in onze formaatdocs.
2. **Gedeeltelijk sluiten zonder aanschaf**: de community "17th Anniversary Consolidated Map Pack"
   (interstate76.com/download/consolidated.zip, genoemd in I26's dev-hooks.md) bevat officieel
   vrijgegeven Nitro-maps — maar zonder de Nitro-basisbestanden (nitro.zfs) laden die alsnog niet.
3. **Accepteren en documenteren** (huidige situatie): alles wat Gold is, is bij ons volledig
   gedocumenteerd en geverifieerd; Nitro-content is een gedocumenteerd, begrensd gat.

## BESLUIT GEBRUIKER (2026-12-23)
**Nitro is niet nodig — alleen deze versie (de complete Interstate '76 Gold 1997 in ons corpus).**
Het gat is daarmee **geaccepteerd en gesloten als besluit**: scope van dit project = de 1997-Gold-
versie. Optie 3 hierboven is de definitieve situatie; opties 1 en 2 vervallen. De p01–p05-restanten
en `bnitro.gpw` blijven gedocumenteerd als dode data uit de gedeelde ontwikkelbasis.
