# Rename `SuspensionPart.Unk_0x0c`/`Unk_0x10` and `OriginalSave.Unk_0x864` — their meaning is established (suspension damage scale, garage weapon-mount loadout)

Three more `Unk_` fields are no longer unknown. I verified each one first-hand against the 1997-03-16
retail `I76.EXE` (PE timestamp 0x332b939d) and `I76SHELL.DLL` with a disassembler, and — for the garage
field — against **44 real, game-written `saveNNN.cmp` files** (the i76-everywhere lab corpus,
`shared/saves/`). A patch is attached that renames/restructures them and records the evidence in the doc
comments. The CHARTER's "facts before names" rule is what motivates this: the facts are established, so
the names can follow. (This is batch #2; batch #1 renamed far clip, surface pad and OBJ bounds.)

## 1. `SuspensionPart.Unk_0x0c` → `DamageScale`, `Unk_0x10` → `DamageScaleNominal`

The original 1997 suspension-damage Apply is at 0x430580 in the 1997 retail `I76.EXE`. It is **the exact
logic your `SuspensionPart.Apply` already implements** — I compared instruction by instruction:

```asm
0x430594  loop i = 0..3                            ; the packet's four damage channels
0x4305ac  test  dl, 8                              ; the packet's impact flag -> scale the channel
0x4305b7    fild  dword ptr [ebp + i*4 + 8]
0x4305bb    fmul  dword ptr [esi + 0x1c]           ; × ImpactScale (part data +0x1C)
0x4305be    fadd  dword ptr [0x4a5d00]             ; + 0.5f (rounding)
...
0x4305e1  r = hp / max                             ; after the loop
0x4305e6  fld   dword ptr [0x4a5d04]               ; 5.0f
0x4305ec  fsub  dword ptr [esi + 0x10]             ; − Unk_0x10  ← the nominal/as-built scale
0x4305f5  fsubr dword ptr [0x4a5d04]               ; 5.0 − (5.0 − Unk_0x10) * r
0x4305ff  fstp  dword ptr [esi + 0xc]              ; Unk_0x0c = 5 − (5 − Unk_0x10)·(Hp/Max)
...
0x43062e  mov   dword ptr [esi + 0xc], 0x40a00000  ; destroyed: Unk_0x0c = 5.0f
0x430635  mov   dword ptr [esi + 0x14], 0x3f000000 ; destroyed: ChassisGrip = 0.5f
```

The suspension part data (kind 0x17, allocated 0x20 bytes by the constructor at 0x430530, reached via
`[vehicle+0x3c8]→+0x70`) is therefore:

| offset | field | your name | as built | written by |
|---|---|---|---|---|
| +0x00/+0x04 | hp / max | `Hp` / `Max` | 200 | ctor; compnent.cdf SUSP word 0 |
| +0x08 | (a count, from the chunk) | — | 200 | chunk init 0x487f45 |
| **+0x0C** | **current damage scale** | **`Unk_0x0c`** | **1.0f** | ctor; Apply (`5 − (5 − +0x10)·r`; 5.0f destroyed) |
| **+0x10** | **as-built damage scale** | **`Unk_0x10`** | **1.0f** | **the ctor only — nothing else writes it** |
| +0x14/+0x18 | chassis grip current/nominal | `P.ChassisGrip` / `Nominal` | 1.0f | chunk word 1; Apply |
| +0x1C | impact scale | `ImpactScale` | 1.0f | `(100 − chunk word 2) × 0.01f` (0x487f51–0x487f60) |

So: **`+0x10` is the as-built (nominal) value of a suspension damage scale and `+0x0C` is its current
value — 1 when built, `5 − (5 − nominal)·(Hp/Max)` while damaged, exactly 5 when destroyed.** Your
existing comment ("1 as built, toward 5 with damage (from Unk_0x10), 5 when destroyed. Nothing reads it.")
is correct on every point — including the last sentence: I traced all four callers of the original's
suspension-data getter 0x42d640 (0x40a163, 0x474ff3, 0x4759be, 0x48856f — they read only +0x08/+0x14),
all ten accesses of `[vehicle+0x3c8]`, and the whole 1997 `I76SHELL.DLL` (zero hits): **nothing in the
1997 build reads either float.** The original never persists them either (the shell saves hold only the
garage record + inventory). The intended purpose of a 1→5 scale (visual suspension deformation?) is
*not* established — the names `DamageScale` / `DamageScaleNominal` are based on the measured behaviour
only, and the doc comments say so.

A pitfall I fell into first, in case you ever go looking: 0x4304f0, a setter that writes +0x0C/+0x10,
is **not** the suspension's — the vehicle init calls it on `[vehicle+0x3cc]` = the **brake** part
(kind 0x16), where the same offsets hold the nominal/current brake strength (`= 2300 × DriveScale`).

**Bonus, since I was in the code — all seven part-kind comments in `Parts.cs` check out against the 1997
retail exe (7/7):** Chassis 0x14 (hp=max=400 ✓), Engine 0x15 (power factor floor 0.4 player / 0.275 AI,
0x3ecccccd/0x3e8ccccd ✓✓), Brake 0x16 (floor = nominal·0.2, 0x4a5cf8 ✓✓), Suspension 0x17 ✓,
Special 0x18 ✓, Wheel 0x1e ✓, Weapon 0x32 ✓. Also confirmed against your port: the suspension impact
scale `(100 − B)·0.01f` (0x4a7488=100.0f, 0x4a748c=0.01f ✓), `mass += susp.C` (→ vehicle+0xA4 ✓),
brake strength `2300·DriveScale` (0x4a676c=2300.0f ✓), and `YawRateLimit = 2.65618/wheelbase`
(0x4a6768=2.65618f, vehicle+0xB4 ✓). Your port is exact.

## 2. `OriginalSave.Unk_0x864` → the garage weapon-mount loadout (`MountCount` + `Mounts[4]`)

This one is settled twice over: by the 1997 retail exe **and** by 44 real game-written savegames.

### The layout (1997 exe, `I76SHELL.DLL` + `I76.EXE`)

```
+0x864        u32  count              number of weapon mounts
+0x868 + 12i  u32  index              mount i, up to four (0x868..0x897)
+0x86C + 12i  u32  kind
+0x870 + 12i  u32  class
```

- **The game's car-builder** (0x489cf0, called from the shell through the game table +0x14 with
  `(garage array base, def name, car index)`) writes the count from the loaded def's mount count
  (def+0xA5C) and fills one entry per mount from the def's mount records (index/kind/class at
  record−0x3c/−0x38/−0x34, x/y into the Mr. Damage registry record's +0x14/+0x18).
  *Quirk:* the count write targets `[array base + 0x864]` = record 0 rather than the built record
  (bytes `89 81 64 08 00 00` at 0x48a403); the shell fixes this — see below.
- **The shell's recount** 0x1001c710(index) zeroes `[garage[index]+0x864]` and counts the Mr. Damage
  registry records (30 × 32 bytes at +0x40) whose type ∈ {6, 7, 8, 11}. It is called for the *current*
  car index from three places (0x100040a3, 0x100169ab, 0x10017908) — so game-written files hold the
  correct per-record count.
- **The shell's weapon-loadout screen** 0x10006c20 iterates `i < count` over the entries and:
  switches on **class** (+0x870+12i, jump table 0x10006e88: 1 and 3 → one list, 2 and 5 → two lists split
  by **kind** (+0x86C+12i) 1/2, 4 → one list, 6 → not listed — handguns are carried separately), and
  pushes **index** (+0x868+12i) as the list item's value (lists merged at 0x1006b2a8).
- The builder maps **class → Mr. Damage registry type**: 4 → 8 (dropper), 6 → 9/10 (handgun right/left
  by kind 3/4 — error string 0x4ead04: "ERROR weapon has handgun class, but it's type is not left or
  right"), 3 → 11, everything else → 7. The class is the VCF's mount class, **not** the GDFC class.

### Real-file evidence (44 game-written `saveNNN.cmp`, Picard Piranha corpus)

Every one of the 44 files (`i76-everywhere/shared/saves/lab-20261002`, `rescue-20260718`,
`windows-20260906`, and the loose `saveNNN.cmp`s) holds:

```
Mr. Damage registry types: [2,3,4,5,5,5,5, 8,7,7,7, 12…]
+0x864..+0x897:            [4, 0,2,4, 1,2,5, 2,1,1, 3,1,1]
```

count = 4 = the four registry weapon-type records (8,7,7,7) = the four equipped weapons, and the four
entries are `{index, kind, class} = {0,2,4}, {1,2,5}, {2,1,1}, {3,1,1}` — exactly matching the
builder's class→type mapping (4→8 `PP1_GDB1` Oil Slick/BloxDropper; 5,1,1→7 `PP1_GIB1/PP1_GPF1/PP1_GPF2`).

### What the patch changes

`OriginalSave.Unk_0x864` (int[13]) becomes:

```csharp
public sealed record OriginalMount(int Index, int Kind, int Class);
public int MountCount;
public OriginalMount[] Mounts = new OriginalMount[4];
```

read as the count at 0x864 and `{Index, Kind, Class}` at 0x868+12i. Your `OriginalSaveTests` fixture
also carried `I32(b, 0x864, 2)` — which contradicts the decoded formula, since your own fixture writes
four registry records of types 8/7/7/7 (the recount would give 4). The patch updates the fixture to the
real Piranha bytes (`4` + the four entries above), so it is now byte-faithful to game-written files.

### Related findings in the same area (for your docs, not in the patch)

- **Mr. Damage registry types, complete** (from the real files): 2 ENGINE, 3 SUSP, 4 BRAKE, 5 WHEEL
  ("WHL FR/FL/MR/ML/BR/BL"), 7 weapon mount, 8 dropper mount, 9/10 handgun right/left, 11 (open),
  **12 SPECIAL** ('Structo Bmpr', 'NitrousOxide', 'X-Aust Brake'), 6 (open). Note this is the *registry*
  type; `OriginalPart.Type` (PartRec +0x3E) is a different enum (… 8 dropper, 13 special).
- **Equipped[14] order** confirmed from the files: engine, susp, brakes, tyres FR FL RR RL, four weapons
  in registry order (Piranha: dropper, top1, top2, rear), three specials. `SpareArmour` at 0x81c
  confirmed (0 in all 44 files).
- **Still open** (stated as such, not guessed): what mount `kind` 1/2 mean (3/4 = left/right is
  established via the handgun error string), what mount class 3 → registry type 11 is, what registry
  type 6 is, and the purpose of the 1→5 suspension damage scale. The attached patch and comments keep
  those as "not established".

## Verification status

Everything above was read from the 1997 retail binaries with capstone disassembly and, for §2,
cross-checked against 44 game-written savegames. The patch is mechanical (renames + one restructured
field + test fixture bytes) and leaves behaviour unchanged except where the doc comments say so.
I could not run your test suite here (no .NET SDK in my environment) — sorry about that; the changes are
straightforward and the fixture bytes were validated against the real files.

---

## 4. Follow-up evidence (same session, deeper corpus) — two more fields named, two open questions closed

Since writing the above I went further, and the patch now includes these too.

### 4a. `OriginalPart.Unk_0x42` → `TurretClass`, `OriginalPart.Unk_0x68` → `DefIndex`

Both are now established first-hand:

- **`Unk_0x42` is the turret-class flag.** In 46 game-written `.cmp`/`.spc` files, across **all 28 weapon
  types**, the dword at record+0x42 is **11 on every `t*.gdf` weapon** (20mm/25mm/30mm/50cal/7.62/Aim-Nein/
  FireRite/HADES/Pyro-turret) and **0 on every other part** (guns, cannons, mortars, rockets, flames,
  droppers, engines, brakes, wheels, specials). That is the same turret type 11 your builder writes into
  the Mr. Damage registry for mount class 3. Suggested name: `TurretClass` (11 = turret-class gun).
- **`Unk_0x68` is the part's index within its class.** The game's builder writes its loop counter there:
  `0x489516 mov [rec+0x48], ebp` in the 1997 retail `I76.EXE` — part+0x48 inside the 0x54-byte part record,
  i.e. +0x68 relative to the whole 0x74-byte record, the offset your `OriginalPart.Read` already uses.
  Suggested name: `DefIndex`.

### 4b. The two questions §2 left open are now closed

§2 said the mount record's `kind` 1/2 and `class` 3 were "not established". They are established now:

- **`kind` = the hardpoint's facing (HLOC +0x14): 1 front, 2 rear.** Four independent confirmations: the
  37 car files' 100 hardpoints face 1 (63×) or 2 (37×) and nothing else; the shell's loadout screen
  0x10006c20 splits class-2/5 entries by kind into lists whose own labels are **"Fwd"** (kind 1,
  0x1005c9e8→0x1005cd50) and **"Rear"** (kind 2, 0x1005c9f0→0x1005cd58); and the Piranha's four mount
  records (0,2,4)(1,2,5)(2,1,1)(3,1,1) match its VDF's four HLOC records (id, facing, style) exactly.
  Your `Armory.cs:19` ("1 front, 2 rear") and `Armory.cs:202` already agree.
- **`class` = the hardpoint's style (HLOC +0x18): 1 P, 2 S (side), 3 turret, 4 D (dropper), 5 I.**
  Style 3 never appears in the car files (0/100) — exactly as your `Weapons.cs:6` says: *"style 3 (turret)
  is forced by a turret gizmo"*. And the forced turret state shows up in the part record itself: `+0x42 = 11`
  on every turret weapon (§4a).

### 4c. Verification status (updated)

- The patch applies **cleanly to pristine `c799851`** (`git apply --check` on a fresh export of that commit):
  4 files, +63/−16. It also applies cleanly on top of the earlier revision of this patch.
- The corpus is now **57 real save files** (the 44 above plus the 13 campaign bookmarks): all 57 parse with
  my own independent parser (`re/fsmtool/i76fmt/sav.py`), and all 57 are a Picard Piranha, variant
  "Stock (Orange)".
- Your own reader was part of the verification: `OriginalSaveEntry.ReadDir` correctly ignores the trailing
  slack that real `savegame.dir` files carry (the corpus index has 92 bytes of it) — matching the original's
  own reader. My parser used to demand an exact size and would have rejected real files; it now follows
  yours and the original.
