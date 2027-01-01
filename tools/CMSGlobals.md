# Juiced 1 (PC): CMSGlobal.sav layout

Source: static reading of `Juiced.exe`. `0040a6e0` loads the file (4 bytes, then `004bd6d0`); `0040a4c0` saves it (4 bytes, then `004bd590`).
Offsets are relative to the start of CMSGlobal.sav inside `juicey.dat`. Little-endian.
Cash (`0x0F94`) and the garage (`0x14B6`) match the values J1 Editor already uses. The rest has not been checked against a real save.

## Fixed part

| Offset | Size (bytes) | Contents |
|---|---|---|
| `0x0000` | 4 | header |
| `0x0004` | 16 | block A: four u32 |
| `0x0014` | 3960 | block A: large |
| `0x0F8C` | 8 | block A: two u32 |
| `0x0F94` | 4 | cash |
| `0x0F98` | 16 | four u32 |
| `0x0FA8` | 4 | count |
| `0x0FAC` | 16 | four slots |
| `0x0FBC` | 16 | four u32 |
| `0x0FCC` | 2 | u16 |
| `0x0FCE` | 14 | 14 bytes |
| `0x0FDC` | 18 | 18 bytes a |
| `0x0FEE` | 18 | 18 bytes b |
| `0x1000` | 4 | two u16 |
| `0x1004` | 530 | 530 bytes a |
| `0x1216` | 530 | 530 bytes b |
| `0x1428` | 53 | 53 bytes a |
| `0x145D` | 53 | 53 bytes b |
| `0x1492` | 36 | nine u32 |
| `0x14B6` | 4 | owned car count |
| `0x14BA` | 27398 | cars, selection, empty slots |
| `0x7FC0` | 4 | u32 after garage |
| `0x7FC4` | 1872 | block B |
| `0x8714` | 12 | block B: three u32 |
| `0x8720` | 10176 | block C |
| `0xAEE0` | 8 | block C: two u32 |
| `0xAEE8` | 54 | 54 bytes |
| `0xAF1E` | 4 | u32 |
| `0xAF22` | 4 | list count? |
| `0xAF26` | 1800 | list: 1800 bytes |

## Records from 0xB62E

1. Nine records (write `004a7720`, read `004a7840`): 72 bytes (40, 4, 16, 4, 4, 4), then two 100-byte fields only when a
   16-bit field in memory at +0x78 is zero, then 14 x u32. So 128 or 328 bytes each (the first record is the 328-byte one in the tested save).
2. Four records of 56 bytes (write `004a9df0`, read `004a9e90`): u32, 24 bytes, then seven u32.

## Functions

| Part | Write | Read |
|---|---|---|
| Profile files | `0040a4c0` | `0040a6e0` |
| Whole career | `004bd590` | `004bd6d0` |
| Block A | `004a62c0` | `004a6330` |
| Cash and garage | `004b76b0` | `004b7ad0` |
| Car list | inline in `004b76b0` | `00489bf0` |
| One car | `0048d9b0` | `0048dc80` |

Stream vtable: slot `+0x0` reads and slot `+0x8` writes, both as (address, size).

## Car record (498 bytes, from `0048dc80`)

Value, brake, BHP and fitted parts land where J1 Editor expects them. Struct offsets are in the in-memory car object.

| Record offset | Size | Field |
|---|---|---|
| 0 | 64 | car id (looked up to a definition at +0x00) |
| 64 | 4 | +0x18 |
| 68 | 4 | +0x1C |
| 72 | 4 | +0x24 |
| 76 | 4 | +0x20 |
| 80 | 4 | +0x28 |
| 84 | 4 | +0x2C |
| 88 | 4 | +0x30 |
| 92 | 4 | +0x34 |
| 96 | 4 | +0x38 |
| 100 | 4 | +0x4C |
| 104 | 4 | +0x3C |
| 108 | 4 | +0x40 |
| 112 | 10 | +0x04, ten bytes |
| 122 | 10 | +0x0E, fitted parts, one byte per type |
| 132 | 4 | +0x58 |
| 136 | 4 | +0x5C |
| 140 | 2 | +0x44, stored as integer x100 |
| 142 | 2 | +0x98 |
| 144 | 2 | +0x9A |
| 146 | 2 | +0x9C |
| 148 | 2 | +0x9E |
| 150 | 2 | +0xA0 |
| 152 | 2 | +0xA2 |
| 154 | 2 | +0xA4 |
| 156 | 2 | +0xA6 |
| 158 | 4 | +0xA8, value (float) |
| 162 | 4 | +0xAC |
| 166 | 4 | +0xB0 |
| 170 | 4 | +0x50 |
| 174 | 4 | +0x54 |
| 178 | 4 | +0x7C |
| 182 | 4 | +0x80, brake (float) |
| 186 | 4 | +0x74 |
| 190 | 4 | +0x78 |
| 194 | 4 | +0x84 |
| 198 | 4 | +0x88, BHP (float) |
| 202 | 4 | +0x8C |
| 206 | 4 | +0x90 |
| 210 | 4 | +0x94 |
| 214 | 4 | temporary, passed to the object at +0xB4 |
| 218 | 256 | read by the object at +0xB4 (size inferred from 498) |
| 474 | 4 | +0x60 |
| 478 | 4 | +0x64 |
| 482 | 4 | +0x68 |
| 486 | 4 | +0x6C |
| 490 | 4 | +0x70 |
| 494 | 4 | +0x48 |

## Save comparison: five parts bought for 1911

- `0x0F94` cash fell by 1911 (14577 to 12666).
- `0x149A` rose by 1911. Meaning unknown: it rose by more than the cash change in the race test.
- `0x0F98` four equal u32 values all changed. Meaning unknown.
- First car: suspension, exhaust, brakes, tyres and induction slots filled. Brake 2000 to 2300, BHP 152.05 to 161.33,
  value 9684 to 17328 (+4 x cost). Unchanged high bytes of cash and the floats are inferred.

## Save comparison: one race

- `0xAF22` went from 10 to 13 and `0xAF26` holds nine blocks of 50 floats (200 bytes each): a score history, one block per crew.
- The last history value matches the u32 at record offset 40 (struct +0x70) for records 1 to 7. This is respect (see below).
  Record 0 does not fit this match.
- Record k starts at `0xB62E` for k = 0, otherwise `0xB62E + 328 + 128*(k-1)`.
- The fourth of the 14 u32 values went from 3 to 4 in all nine records.
- `0x0FC8` went from 10000 to 15000. Meaning unknown.

## Respect (checked against the in-game Respect screens)

The eight rival crews are records 1 to 8, in the screen's left-to-right order. Respect is a u32 at record offset 40.
The respect graph data is 50 floats per block at `0xAF26 + 200 * k`; the number of points used is the u32 at `0xAF22`.
Crews 1 to 5 match the numbers on screen; 6 matches the bar height; 7 and 8 are too small to check by eye.
Block 0 is probably the money graph. Editing respect has not been tested.

| Crew | Respect offset | History offset | Value when checked |
|---|---|---|---|
| 1 | `0xB79E` | `0xAFEE` | 552 |
| 2 | `0xB81E` | `0xB0B6` | 119 |
| 3 | `0xB89E` | `0xB17E` | 217 |
| 4 | `0xB91E` | `0xB246` | 70 |
| 5 | `0xB99E` | `0xB30E` | 736 |
| 6 | `0xBA1E` | `0xB3D6` | 306 |
| 7 | `0xBA9E` | `0xB49E` | 10 |
| 8 | `0xBB1E` | `0xB566` | 0 |

## Not yet identified

Unlocks and crew members. The nine and four records are candidates for crew data, but nothing read so far proves it.
The two 100-byte fields may be the player name copies J1 Editor writes (its first two offsets are also 100 apart).
