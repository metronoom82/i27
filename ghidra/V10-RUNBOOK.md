# Ghidra-runbook I76.EXE v1.0 (voor lokaal gebruik)

Deze sandbox kan Ghidra niet downloaden (release-assets geblokkeerd). Op een machine met
internet + JDK 21 is dit de exacte procedure; alle seeds komen uit `re/out/` van dit repo.

## 1. Setup

```bash
# Ghidra 12.x + Temurin JDK 21
unzip ghidra_12.2_PUBLIC_*.zip -d ~/ghidra
export JAVA_HOME=~/jdk-21*/    # of een willekeurige JDK 21
```

## 2. Import + analyse (headless)

```bash
GHIDRA=~/ghidra/ghidra_12.2_PUBLIC
$GHIDRA/support/analyzeHeadless /tmp/i76proj i76v10 \
  -import google_drive/I76.EXE \
  -processor x86:LE:32:default \
  -scriptPath $GHIDRA/ghidra_scripts:refs/i76-everywhere/ghidra/scripts \
  -postScript ImportSeeds.java re/out/v10_functions.tsv
```

`ImportSeeds.java` (of de Jython-variant) naamt functies vanuit `v10_functions.tsv` en
`v10_actions.tsv`; i76-everywhere's `ghidra/scripts` bevat aanvullende seed-importers voor
de GOG-symbolen.

## 3. Handmatige seed-prioriteit (adres = v1.0, image base 0x400000)

| naam | adres | bewijs |
|---|---|---|
| match_prototype | 0x40bf40 | strcmp-ladder, 96 namen (v10_ladder.json) |
| fsm_opcode_vm | 0x40ebb0 | 14-opcode switch @ 0x40eebc |
| fsm_action_dispatch | 0x40d0d0 | 96-case jump table @ 0x40ea2c |
| flamer_frame_loader | 0x46ce90 | "Flamer … frame (%s) missing" |
| flamer_core | 0x46d090 / 0x46d160 / 0x46d300 / 0x46df40 | "flamer"-xrefs |
| setHeliHeight_handler | 0x40b340 | "FSM - setHeliHeight …" |
| heli_height_set | 0x4328f0 | aanroep uit 0x40b340 |
| net_dpSend-keten | 0x465e20…0x466470 | anetdll!dpSend callers (11) |
| net_dp* overig | 0x461a10…0x466810 | v10_imports.tsv |
| bwd2_entity_lookup | xref "FSM - instance id …" | v10_seedmap.tsv |

## 4. Re-mapping van GOG-symbols

i76-everywhere's `re/functions/*.md` + `symbols/functions.tsv` verwijzen naar de GOG-build
(md5 9a232dcc). Gebruik de string-ankers uit die notities (unieke foutstrings) tegen
`re/out/v10_xrefs.tsv` om elke naam naar v1.0 te leggen — per functie, want de deltas
lopen uiteen (match_prototype −0x4AD0, opcode switch −0x5AC0). Naamgeving van de overige
~2.200 functies: ankers genereren met `re/angr_analyze.py` (herbruikbaar als seed-generator).

## 5. Wat je in Ghidra extra krijgt t.o.v. de angr-ronde

- Betere structuurherstel (structs i.p.v. `field_xx`), cross-references-window, graph view.
- Aanroepgrafen voor de 2.636 functies (callgraph-export zit in i76-everywhere `re/tools/callgraph`).
- Decomp-kwaliteit voor FPU-zware code (angr laat `[D] PutI`-ruis bij x87-reeksen).
