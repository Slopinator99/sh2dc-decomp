# Enemy animation timing (`en_common.c`)

`enAnimeExec` (`func_0014A1F0`) advances an enemy's animation time. Time is counted in 1/2400 of an animation frame.

**Animation table entry** (4 bytes, indexed by the enemy's byte at 0x09): `u16` animation id, then a `u8` loop flag.

**Enemy work fields it uses:**

| offset | type | use |
|---|---|---|
| 0x09 | s8 | index into the animation table |
| 0x0A | u8 | number of passes through the animation |
| 0x0B | s8 | counts calls, up to 10 |
| 0x0C | s16 | speed factor, 4096 = 1.0; negative plays backwards |
| 0x10 | s32 | flags: 1 = do nothing, 0x80 = stop after the time in 0x18, 0x4000 = resynchronise with the model's current frame |
| 0x14 | s32 | time, -1 = finished |
| 0x18 | s32 | time limit used with flag 0x80 |
| 0x20 | pointer | the enemy's `SubCharacter` |

`shCharacterAnimeGetInfo` returns a struct with the number of frames (`u16`) at 0x02 and the speed (`s16`) at 0x04.
