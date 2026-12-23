# i27 — Interstate '76 (1997) reverse-engineering & poortproject

Dit project ontleedt de bestandsformaten van **Interstate '76 Gold (1997)** en werkt toe naar het **porteren van de game naar Godot via [I26](https://github.com/vahokif/i26)** (C#, Godot 4.7 .NET). Alles wat hier staat is gemeten aan echte game-bestanden (44 echte savegames, de 1997-binaries `I76.EXE`/`I76SHELL.DLL`, de originele data-cd), niet uit documentatie overgeschreven.

## Wat er in deze repo staat

| Map / bestand | Inhoud |
|---|---|
| `KRUISVALIDATIE_P6_VRAGEN.md` | Antwoorden op 5 openstaande P6-vragen, getoetst aan 3 community-bronnen + eigen bytes (A+B beantwoord, C verklaard, E opgelost, D open) |
| `ONDERZOEK_COMMUNITY_PROJECTEN.md` | 8 community-projecten onderzocht op repo-inhoud (bewijs op bestand+regel), top-3 en aanbevolen volgorde |
| `P6_GARAGEREC_MOUNTS_SUSPENSION.md` | P6: GarageRec +0x864 opgelost (wapen-mount-loadout), SuspensionPart-schalen opgelost |
| `I76-DECOMPILE-PLAN.md` | Analyse: decompileren is niet nodig — community-RE (i76-everywhere + I26) + eigen metingen volstaan |
| `POORT_PLAN.md` | **Draaiboek I76 → Godot/I26**: wat we hebben, wat ontbreekt, fasering met acceptatiecriteria |
| `re/` | Alle RE-documentatie: `V10_*.md`, `V11_DRIVE_AUDIT.md`, `out/` (formaatdocumentatie per formaat) en `fsmtool/i76fmt/` (eigen Python-parsers: zfs, bwd2, ter, images, fnt, frc, sav) |
| `re/out/SAVEGAME_FORMAT.md` | Savegame-formaat (.cmp GarageRec + PartRec, byte-bewezen tegen 44 echte saves) |
| `re/out/I26_INSTALLATIEMAP.md` | Handleiding: I26 lokaal installeren en draaien als ijkpunt |
| `re/out/I26_START_CHECKLIST.md` | Foolproof fase-1-checklijst: .NET/Godot-eisen, bouwen, starten, bookmarks importeren, troubleshooting |
| `re/out/POORT_VERIFICATIE_VOORBEREIDING.md` | Fase-2-verificatieformulier: 40 meetpunten (wapens, gedrag, voertuigen, missies/terrein/geo) met plek in I26 en verwachte 1997-waarden |
| `re/out/WAPEN_REFERENTIE_1997.md` | Alle 43 echte .gdf's doorgerekend + I26's parse-offsets tegen de 1997-bytes getoetst (43/43 × 16 velden) |
| `re/out/VOERTUIG_REFERENTIE_1997.md` | Idem voor de voertuigkant: 34 .vdf's, 280 .vcf's, 70 .wdf's + compnent.cdf — 15 velden groen, alle kruisverwijzingen kloppen |
| `re/out/MISSIE_TER_REFERENTIE_1997.md` | Idem voor missies + terrein: 40 .msn's + 40 .ter's — WREV 8 in alle 40, 7 veldchecks groen, impassable-vlag 100,0000% bevestigd |
| `re/out/GEO_FORMAAT_1997.md` | De 7 `.geo`'s + de 1997-loader uit I76.EXE: I26's vijf onbekende velden zijn bewezen ongelezen door de engine |
| `POORT_MISSIE1_PLAN.md` | **Het plan voor de poort zelf**: eigen web-engine, missie A01 compleet werkend, fasen P0–P5 met meetpunten |
| `re/out/i26-bijdrage/`, `re/out/i26-bijdrage-2/` | Klaargezette patches + issue-teksten voor vahokif/i26 (nog te posten) |
| `re/tools/verify_i26_install.py` | Dry-run: bootst I26's install-detectie na + verifieert een I76-installatiemap (29 checks) |
| `re/progress/` | **Live voortgangscockpit** (zie hieronder) |
| `google_drive/` | Originele 1997-bestanden (I76.EXE, I76SHELL.DLL, data, MSN/TER, MW2, …) |
| `i76install/` | Complete, geverifieerde I76-installatiemap (ZFS + 40 missies + films + muziek) |

## Live cockpit

De voortgang van het project is realtime te volgen op **poort 8081** — een BitTorrent-stijl monitor met uitsluitend échte klokmetingen (stappen, pauzes tussen stappen, leesactiviteit met regels/s, procentbalken, wachtrij, gap-lijst):

```bash
cd re/progress && python3 server.py 8081     # dashboard op http://localhost:8081
cd re/progress && python3 st.py --help       # status-engine die de agent per handeling bijwerkt
```

- `/` — live monitor (nu bezig, overdracht, stappen, pauzemetingen, categorieën, tellers, gap-lijst, log)
- `/defrag.html` — Windows 95-stijl "schijfdefragmentatie"-weergave van dezelfde echte stand

## Gereedschap draaien

```bash
# Savegame-round-trip over de volledige game-data (verwacht: gate R PASS, 0 verschillen)
python3 re/fsmtool/i76fmt/roundtrip.py

# I26-install-detectie + structuurcheck op de gebouwde installatiemap (verwacht: 32 OK, 0 FAIL)
# inclusief: I26's savegame-laadlogica + de 13 echte 1997-bookmarks die erin staan
python3 re/tools/verify_i26_install.py i76install

# Wapen-referentietabel + I26-offset-kruischeck over alle 43 echte .gdf's
python3 re/tools/wapen_referentie.py

# Idem voor de voertuigkant (alle .vdf/.vcf/.wdf + compnent.cdf)
python3 re/tools/voertuig_referentie.py

# Fase 1 in één commando (Linux/macOS; -Check/-Start in de PowerShell-variant):
# controleert .NET 8 + Godot 4.7 mono, bouwt I26, verifieert de install en start missie A01
./re/tools/poort_start.sh --check     # alleen controleren
./re/tools/poort_start.sh --start --1997
```

## Kernresultaten (kort)

- **Bestandsformaten gekraakt en gedocumenteerd:** ZFS, BWD2 (VDF/VCF/GDF/WDF/XDF/MSN/…), TER, LVL, MSN/WRLD/ODEF/FSM, ETBL, DB.MW2 (LZSS+PCX+shapes+fonts), HLP (WinHelp), MULTICAR.DEF, FRC/FFB, .FNT, savegame (.cmp/.spc).
- **Savegames volledig verklaard:** GarageRec +0x864 = wapen-mount-loadout `count + 4×{index,kind,class}`, bewezen tegen 44 echte saves; `{index,kind,class} = {HLOC-id, facing, style}` 4/4 tegen de VDF's; PartRec +0x42 = 11 ⟺ turret-wapen (46/46 bestanden).
- **1997-binaries ontleed:** de game-bouwer van de garage-registry, de shell-hertelling {6,7,8,11}, het loadoutscherm met de labels Fwd/Top/Rear/Dropper — MrD-type 11 = turret-mount, type 6 wordt in 1997 nooit geschreven.
- **Community-toets:** I26's GDFC-klassen, mount-kind 1/2 en hardpoint-styles zijn tegen de échte 1997-data bevestigd; twee kant-en-klare bijdragen voor I26 liggen klaar.

## Openstaand

- **Richting de poort:** I26 leest de originele bestanden zelf, dus de poort = I26 draaien met `i76install/` + verifiëren. **Elke datasoort die I26 inlaadt is nu vooraf tegen onze 1997-bestanden geverifieerd** — wapens (43 bestanden, 16 velden), voertuigen (384 bestanden, 15 velden), missies + terrein (80 bestanden, 7 veldchecks + impassable-toets 100%) en `.geo` (7 bestanden + de exe-loader). Alles daarvoor is voorbereid (`POORT_PLAN.md`, `I26_START_CHECKLIST.md`, `POORT_VERIFICATIE_VOORBEREIDING.md`); alleen het draaien zelf (gebruiker, .NET+Godot) en de 40 metingen staan nog open.
- Twee I26-bijdragen posten op vahokif/i26 (wacht op GitHub-koppeling; beide patches toepassen schoon op pristine I26).
- RE-restanten: doel van de 1→5-schadeschaal, betekenis GarageRec +0x38 (u32=1), wanneer klasse-3-mounts ontstaan.
