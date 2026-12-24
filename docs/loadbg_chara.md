# Background character slots (`loadbg_chara.c`)

`D_003A8274` holds two 16-byte slots. `setslot` (`func_002862D0`) puts the characters at 0x14 and 0x18 of its argument
into them, unless they are loaded already (`func_00286270`).

| offset | content |
|---|---|
| 0x00 | character (pointer), 0 = empty |
| 0x08 | `FcGetFileSize` of the character |
| 0x0C | pointer read by `func_002861B0`, which releases the slot's old content |

If `BgCharaGetBlockSize` returns 2 for the first character, `setslot` also empties the other slot.
