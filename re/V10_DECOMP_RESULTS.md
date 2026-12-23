# Decompilatie-resultaten I76.EXE v1.0 — "angr i.p.v. Ghidra" sessie (2026-12-23)

## 0. Waarom niet Ghidra zelf

Ghidra kon niet in deze sandbox worden geïnstalleerd: de binaire distributie staat op
GitHub *release-assets*, en die host valt buiten de netwerk-allowlist (alleen `github.com`,
`codeload.github.com`, `api.github.com`, `registry.npmjs.org`, `pypi.org`,
`files.pythonhosted.org`). Zelfs de API-download (`Accept: application/octet-stream`)
redirect naar `release-assets.githubusercontent.com` → SSL-connect geweigerd. Bouwen uit
source (codeload wél bereikbaar) faalt op Maven Central (geblokkeerd).

**Equivalent uitgevoerd met angr 9.2.213** (via pypi; `pycparser==3.0.0` pin nodig):
CFGFast-function recovery (2.636 functies) + ingebouwde **C-decompiler** + capstone
xref-scan. Dezelfde artefacten als een Ghidra-headless-run zou opleveren staan in `re/out/`.
De exacte Ghidra-procedure staat kant-en-klaar in `ghidra/V10-RUNBOOK.md` voor lokaal gebruik.

## 1. Harde cijfers (v1.0 build, image base 0x400000)

| artefact | inhoud |
|---|---|
| `re/out/v10_functions.tsv` | **2.636 functies** (addr, grootte, naam, string-ankers) |
| `re/out/v10_strings.tsv` | 8.878 strings met VA |
| `re/out/v10_xrefs.tsv` | code→string xrefs (capstone immediate-scan, skipdata) |
| `re/out/v10_imports.tsv` | 156 import-symbolen + caller-functies (incl. `jmp [iat]`-stubs) |
| `re/out/v10_ladder.json` | **volledige match_prototype-ladder**: 96 actienamen → prototype-index |
| `re/out/v10_actions.tsv` | **index → actie → dispatch-stub** (96 entries, 0x40ea2c jump table) |
| `re/out/v10_prototypes.tsv` | naam-string VAs + tabelverwijzingen |
| `re/out/v10_decomp_*.c` | **27 gedecompileerde functies** in C-pseudocode |

## 2. FSM-VM kern — volledig geïdentificeerd en gedecompileerd

| functie | v1.0 adres | GOG (i76-everywhere) | inhoud |
|---|---|---|---|
| `match_prototype` | **sub_40bf40** (0x931 B) | 0x410a10 | strcmp-ladder: naam → prototype-index 1–95 |
| `fsm_opcode_vm` | **sub_40ebb0** (0x30c B) | 0x414670 (fsm_OpcodeSwitch) | 14-opcode interpreter, switch @ 0x40eebc |
| `fsm_action_dispatch` | **sub_40d0d0** (0x195b B) | (96 losse handlers) | 96 inline case-bodies, jump table @ 0x40ea2c |

De opcode-VM-decomp (`v10_decomp_fsm_opcode_vm_0x40ebb0.c`) bevestigt FSM.md op C-niveau:
case 1 push / 2 pusha / 3 pushv / 4-5 argpush, IP = *(state+0x4280)… — plus een **nieuw
gedragsdetail**: `if (iteraties > 800) flag = 1` (runaway-loop-guard in de VM).

De **actiedispatch** (55 KB C) bevat alle 96 actie-implementaties inline — de "96 FSM actions"
uit REIMPLEMENTATION.md zijn hiermee voor v1.0 als C beschikbaar.

## 3. Prioriteitsdoelen (REIMPLEMENTATION.md "Next") — status

| doel | status | adressen |
|---|---|---|
| **Flamer damage in play** | ✅ geïdentificeerd + gedecompileerd | frame-loader 0x46ce90 ("Flamer endcap/end/mid/start frame missing"); gedrag 0x46d090, 0x46d160, 0x46d300, 0x46df40 |
| **Helicopter flight** | ✅ deels | `setHeliHeight`-handler 0x40b340: checkt `type == 9` (= helikopter!), roept 0x4328f0; foutstring bevestigt semantiek |
| **Oil-slick / specials** | ✅ deels | special-animtabellen `3flame_on/off`, `3napalm_on/off`, `3oilslick_on/off`, `3smokescrn_on/off` (char[32] rijen @ 0x4db6c8+) — de equipment-specials; exacte damage-code volgt uit 0x46d090-keten |
| **Netwerklaag** | ✅ gedecompileerd | 12 functies: `dpSend` (11 callers), `dpGetPlayerData`, `dpSetPlayerData`, `dpEnumPlayers`, `dpAddPlayerToGroup`, `dpGetPlayerName` (anetdll = DirectPlay-achtig) |

## 4. v1.0 vs GOG-blauwdruk: adressen herlegd, semantiek identiek

| concept | GOG (md5 9a232dcc) | v1.0 (md5 6cc509ad) | delta |
|---|---|---|---|
| match_prototype | 0x410a10 | 0x40bf40 | −0x4AD0 |
| FSM opcode switch | 0x414670 | 0x40ebb0 | −0x5AC0 |
| FSM VM state fields | IP @ state+0x10a8 | IP @ ptr[4264] (byte 0x42A0) | struct-layout verschilt |

De per-functie deltas lopen uiteen → de i76-everywhere symbolen moeten per anker worden
herlegd (zoals `v10_seedmap.tsv` doet), niet met één offset. Semantiek (formaten, VM,
actietabel) is aantoonbaar identiek: de 95-namen actietabel uit de echte missies matcht de
96-entry ladder exact (incl. `playScene` als v1.0-variant op index 22 naast `playMovie` 51).

## 5. Status: alles compleet (bijgewerkt 2026-12-23, Deel 2)

De eerdere open punten zijn afgerond en gedocumenteerd in **`re/V10_SEMANTICS.md`**:

- ✅ **Flamer-damageformules**: keten + modi + per-frame update gedocumenteerd (SEMANTICS §5).
- ✅ **Helicopter**: doelhoogte/vlaggen/type-id + 0x4328f0-keten (SEMANTICS §6).
- ✅ **Oil-slick én special 0xb geïdentificeerd**: 0xb = **turret-flamer (weapon-mode 2)**;
  oil slick = weapon 12 → step 0x45f100 → `entity_StartTractionLoss` 0x42d3e0 (**2.0 s byte-geverifieerd**).
- ✅ **Netwerk**: protocol-oppervlak + VCF-autospec-uitwisseling (SEMANTICS §7).
- ✅ **FSM-VM semantiek compleet**: 14 opcodes + 96 acties tot op implementatie-adres (SEMANTICS §1-2).

Blijft uitsluitend praktijkwerk buiten de RE: twee-machine netwerktest en speelgedrag-validatie;
de i76-everywhere's achtergehouden 68 notitiebestanden blijven optionele aanvulling voor de
overige ~2.200 functienamen (de seed-map hier vult de kern aan).

## 5b. Vervolg: enginesystemen (10 stappen)
Zie **`re/V10_SYSTEMS.md`**: fysica, damage, wapen-steppers, AI, camera, frame loop,
geluid, BWD2/ZFS-kant — 37 extra decompilaties, alles afgerond.

## 6. Reproduceren

```
python3 -m venv /tmp/gw/venv
/tmp/gw/venv/bin/pip install angr "pycparser==3.0.0" pefile capstone
/tmp/gw/venv/bin/python re/angr_analyze.py          # kaarten + decompilaties
/tmp/gw/venv/bin/python re/fsm_disasm.py google_drive/S02.MSN
python3 re/bwd2_walker.py extracted/i76/c1turr.vcf
```
Ghidra lokaal: zie `ghidra/V10-RUNBOOK.md`.
