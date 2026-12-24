# Sound driver calls (`sd_call.c`)

## 3D sound table (0x2DF880)

`Sd3dPlay` (`func_001981F0`) reads 0x20-byte entries, indexed by sound id minus 0x9C40 (`SeStop` splits 2D and 3D ids at
the same value). The original folds the bias into the address, so the code refers to 0x1A7080, which is inside the code
segment: `0x2DF880 - 0x9C40 * 0x20 = 0x1A7080`.

| offset | type | content |
|---|---|---|
| 0x00 | u8 | flag: `xC` of the voice becomes 2 if set, else 1 |
| 0x08 | u64 | offset of the sound data from `D_01050DC0` |
| 0x10 | u64 | size; the voice gets `(size >> 1) & ~7` |
| 0x18 | u64 | sample rate (22050 in most of the first entries); divided by 48000 for the voice |

The data supports the offset and size fields: for 53 of the first 60 entries, the next offset is this offset plus this
size, rounded up by less than 32 bytes.
