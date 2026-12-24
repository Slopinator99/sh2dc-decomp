# Shared movie memory (`mem_share.c`)

`D_003A85D0` and `D_003A85F0` are arrays of 8 pointers each, used in pairs: entries `2n` and `2n + 1` belong to block n.
The blocks are 0x1E0000 bytes each and start at `D_0179CA80`.

- `___MemShareReleaseMovie` (`func_00288F10`) points both entries of each pair in `D_003A85D0` at their block.
- `MemShareAllocateEventMovie` (`func_00288DD0`) takes block `arg / 2` and clears its pair in both arrays.
