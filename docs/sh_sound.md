# Sound effects (`sh_sound.c`)

## Playing 3D sounds (`D_010F18F0`)

Eight entries of 0x30 bytes, used by `Se3dManager` (`func_0019A310`) and its siblings:

| offset | type | content |
|---|---|---|
| 0x00 | s32 | sound id, 0 = free |
| 0x04 | s32 | room; `Se3dManager` stops the sound when it differs from `RoomNameJms()` |
| 0x08 | s32 | flags: with bit 2 the distance value is `255 - 255 * x20` instead of the result of `SeCallPosDistance`; entries with `(flags & 3) == 1` are counted in `D_010F18E0` |
| 0x10 | 16 bytes | position |
| 0x20 | f32 | first argument of `SeCallPosDistance` |
