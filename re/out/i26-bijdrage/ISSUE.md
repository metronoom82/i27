# Rename three `Unk_` fields whose meaning is now established (far clip, surface pad, OBJ bounds)

Three of the codebase's `Unk_` fields are no longer unknown. I verified each one first-hand against the
1997-03-16 retail `I76.EXE` (PE timestamp 0x332b939d) with a disassembler, and a patch is attached that
renames them and records the evidence in the doc comments. The CHARTER's "facts before names" rule is what
motivates this: the facts are established, so the names can follow.

## 1. `WorldSettings.Unk_0x137` → `FarClip`

The WRLD content reader stores the field as a float — 1997 retail build, WRLD handler 0x492fd0:

```
0x4931c8  fild  dword ptr [ebx + 0x12a]     ; WREV 8 offset (0x137 - 13)
0x4931d2  fstp  dword ptr [0x4a8470]        ; float global
```

The view setup then uses it only when an option byte is set, and falls back to 150.0f otherwise:

```
0x4033a8  mov   al, byte ptr [0x5e14da]    ; the option byte (0x654b8a in the GOG/lab build)
0x4033ad  test  al, al
0x4033af  je    0x4033bc
0x4033b1  mov   eax, dword ptr [0x4a8470]  ; the WRLD far clip
0x4033bc  mov   dword ptr [esp + 0xc], 0x43160000   ; 150.0f
```

and passes it to the camera setup 0x43c8a0, which clamps it:

```
0x43c8f3  mov   eax, 0x42c80000            ; 100.0f  (lower clamp)
0x43c90a  mov   eax, 0x447a0000            ; 1000.0f (upper clamp — 1997 retail build)
```

So: **the mission's view distance (far clip)**, read with `fild`, 600 in every stock mission. One
build-specific detail worth noting in docs: the 1997 retail clamp is [100.0, 1000.0], not the
[100, 100000] cited for the later GOG/lab build. (The same camera setup also clamps the field of view to
[pi/4, 3pi/4] = 45°..135°.)

## 2. `SurfaceRow.Unk_0x0c` → `Pad`

The engine copies each 20-byte surface row whole into its runtime table (0x4931e0, destination 0x5e3020 in
the 1997 retail build), but the **complete** set of accessors on that table is:

| row offset | field | accessor | instruction |
|---|---|---|---|
| +0x00 | grip | 0x48e330 | `fld [eax*20 + 0x5e3020]` |
| +0x04 | rolling drag | 0x48e340 | `fld [eax*20 + 0x5e3024]` |
| +0x08 | bump | 0x48e350 | `fld [eax*20 + 0x5e3028]` |
| +0x0c | pad | — none — | no reference to 0x5e302c anywhere in the executable |
| +0x10 | damage rate | 0x48e360 | `fild [eax*20 + 0x5e3030]` |

So +0x0c is copied but never read by any instruction — dead padding, proven rather than suspected.

## 3. `PlacedObject.Unk_0x38` → `Bounds` (payload +0x38..+0x5b, unused in missions)

The OBJ reader 0x493560 calls the placement function 0x494790 with **snap = 1** (`push 1` at 0x493583,
matching the 0x4b7b96 pattern cited for the later build). Inside 0x494790:

- snap != 0: world Y is snapped to the terrain height (0x4947f2 path), and
- snap != 0: the bounds block is **skipped entirely** — `0x494877: cmp dword ptr [esp+0x20], 0; jne 0x49496e`.

Only when snap == 0 are the bounds read (0x494882..0x4948f0): centre vec3 at +0x40, radius f32 at +0x4c,
half extents vec3 at +0x50, written into the object as the min/max box centre±half; +0x38..+0x3f is not
read at all. Since the mission loader always passes snap 1, these 36 bytes are never used in a mission.
So the field is the placement's bounds {8 unused bytes, centre, radius, half extents} — dead data in
ODEF placements.

## Verification of existing work (byte-for-byte against the 1997 retail executable)

While tracing these, the following existing I26 facts checked out exactly against the 1997-03-16 retail
`I76.EXE`: the WREV 8 layout as read by `WorldSettings.Read` (hour at +0x86, surface table at +0x8a, far
clip at +0x12a, arena name at +0x12e — WRLD handler 0x492fd0, arena-name reader 0x484a70), the light
preset formula `((hour + 2) % 24) * 8 / 24` (0x43a0d0), and the fade constants 0x39dad16a / 0x3f3fe4a6
(0x43a0f2 / 0x43a109). Nice work.

## Patch

`0001-name-farclip-pad-bounds.patch` — renames the three fields (plus `Unk_0x97` → `Surfaces`, since the
surface table's meaning is equally established and `SurfaceTable.Of` already names it), updates the three
test files that reference the old names, and puts the evidence above into the doc comments. If you prefer
to keep any `Unk_` name per the charter despite the proof, the comments alone carry the evidence — feel
free to take only those parts.
