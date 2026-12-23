# Bijdrage aan I26: drie Unk_-velden bewezen + bonus-clamps (P2, 2026-12-23)

Klaargezet voor vahokif/i26 (GPL v3). **Niet gepost** — eerst akkoord gebruiker.
Alle bewijs eerstehands geverifieerd in **onze eigen I76.EXE (1997-03-16 retail-build,
PE-timestamp 0x332b939d)** met capstone; daarnaast de i76-everywhere-citaten (hun GOG/lab-
build) die op formaatniveau identiek zijn.

## Bevinding 1 — `WorldSettings.Unk_0x137` = **FarClip** (de view-afstand van de missie)
I26 leest het al goed ("the last word at +0x12a" in WREV 8, +0x137 in WREV 9; `Bin.I32`), maar
laat de betekenis open ("+0x137 as a float (600 in every campaign mission)").

**Bewijs (onze 1997-retail-exe):**
| wat | adres | instructie |
|---|---|---|
| WRLD-inhoudslezer schrijft hem als float | 0x4931c8 | `fild dword ptr [ebx+0x12a]` → `fstp dword ptr [0x4a8470]` |
| view-setup gebruikt hem alleen bij optie | 0x4033a8 | `mov al, byte ptr [0x5e14da]; test al,al; je 0x4033bc; mov eax,[0x4a8470]` |
| anders: fallback **150,0f** | 0x4033bc | `mov dword ptr [esp+0xc], 0x43160000` |
| doorgegeven aan camera-setup 0x43c8a0 met FOV π/2 | 0x4033c4-0x4033e7 | `push 1.0f; push far; push far; push π/2; … call 0x43c8a0` |
| **clamp in de view-setup: [100,0 … 1000,0]** | 0x43c8f3/0x43c90a | `cmp …,0x42c80000 (100.0f)` / `cmp …,0x447a0000 (1000.0f)` |
| bonus: FOV-clamp [π/4 … 3π/4] = 45°..135° | 0x43c8be/0x43c8dc | `0x3f490fdb` / `0x4016cbe4` |

Betekenis: **far clip / view-afstand**. 600 (elke stockmissie) past netjes binnen de
1997-retail-clamp [100, 1000]. **Build-verschil dat het vermelden waard is:** de in
i76-everywhere FORMATS-tables.md geciteerde clamp "100..100000" hoort bij hun GOG/lab-build;
onze 1997-retail clampt op 1000.0f. Optiebyte in onze build: `0x5e14da` (hun citaat: 0x654b8a).

## Bevinding 2 — `SurfaceRow.Unk_0x0c` = **Pad** (bewezen nooit gelezen)
I26: "is read by nothing (0 in every stock map)" — vermoeden; hier het bewijs.

**Bewijs (onze 1997-retail-exe):** de surface-kopieerder `0x4931e0` kopieert 8 rijen × 20 B
wholesale naar de runtime-tabel `0x5e3020..0x5e30c0` (elke rij 5 dwords, inclusief +0x0c).
De **volledige** set accessors op die tabel:
| rij-offset | veld | accessor | instructie |
|---|---|---|---|
| +0x00 | grip | 0x48e330 | `fld [eax*20 + 0x5e3020]` |
| +0x04 | rolling drag | 0x48e340 | `fld [eax*20 + 0x5e3024]` |
| +0x08 | bump | 0x48e350 | `fld [eax*20 + 0x5e3028]` |
| +0x0c | **pad** | **— geen enkele** | **nul verwijzingen naar 0x5e302c in de hele exe** |
| +0x10 | damage rate | 0x48e360 | `fild [eax*20 + 0x5e3030]` (int→float) |
Immediate-scan op het hele .text: 0x5e3020→1 ref, 0x5e3024→1, 0x5e3028→1, 0x5e3030→1,
**0x5e302c→0**. Dus: +0x0c wordt wél meegekopieerd maar door geen enkele instructie ooit
gelezen — dode padding. (Hun CHARTER §3 kan hier dus een feit van maken: `Pad`.)

## Bevinding 3 — `PlacedObject.Unk_0x38` (+0x38..+0x5B) = **Bounds**, in ODEF-context dode data
I26: "OBJ payload from 0x38 to 0x5b: not yet mapped".

**Bewijs (onze 1997-retail-exe):** de OBJ-lezer `0x493560` roept de plaatsingsfunctie
`0x494790` aan met **snap=1** (`push 1` op 0x493583/0x49358b — exact het in FORMATS-tables.md
geciteerde "ODEF 0x4b7b96 push 1"-patroon, nu in onze build):
- snap≠0 → y wordt aan de terreinhoogte gesnapt (0x4947f2-pad, `call 0x491f00`) — bevestigt
  meteen dat ODEF's pos_y (+0x30) altijd vervangen wordt;
- snap≠0 → **bounds-blok wordt overgeslagen**: `0x494877: cmp dword ptr [esp+0x20],0; jne 0x49496e`.
- alléén bij snap==0 worden de bounds gelezen (0x494882-0x4948f0):
  | payload-offset | veld | bestemming |
  |---|---|---|
  | +0x38..+0x3F | 8 B — **niet gelezen** | — |
  | +0x40/+0x44/+0x48 | centre vec3 | obj+0x84..0x8C |
  | +0x4c | radius f32 | obj+0x90 |
  | +0x50/+0x54/+0x58 | half extents vec3 | min/max-box centre±half in obj+0x94..0xA8 |
Dus: +0x38..+0x5B = bounds-blok {8 B pad, centre, radius, half extents}; het wordt alleen
gelezen als snap==0, en de missielader geeft altijd snap=1 → **in ODEF-plaatsingen worden
deze 36 bytes nooit gebruikt**. (Naamvoorstel: `Bounds` met deze commentaar.)

## Bonus — I26's eigen werk byte-voor-byte bevestigd tegen de 1997-retail-exe
Ter wederzijdse verificatie (vertrouwen opbouwen):
- WREV-8-layout: hun `OldLayoutShift=13` klopt — onze WRLD-lezer 0x492fd0 leest hour op +0x86
  (→ 0x43a0d0: `((h+2)%24)*8/24` → 0x550f70), surface-tabel op +0x8a (0x4930f1→0x4931e0),
  "laatste woord" op +0x12a (0x4931c8), arena-naam op +0x12e (0x484a81) — exact hun commentaar.
- `Lighting.ForHour` = `((hour+2)%24)*8/24` ✓ identiek (0x43a0d0: `mov ecx,0x18; add eax,2; idiv; lea eax,[edx*8]; idiv`).
- `Lighting.FadeA/FadeB` = 0x39dad16a/0x3f3fe4a6 ✓ identiek (0x43a0f2/0x43a109: `mov [0x5e046c],0x3f3fe4a6; mov [0x5e0470],0x39dad16a`).

## Geleverde bestanden
- `re/out/i26-bijdrage/0001-name-farclip-pad-bounds.patch` — patch tegen refs/i26
- `re/out/i26-bijdrage/ISSUE.md` — kant-en-klare issue/PR-tekst (Engels)
