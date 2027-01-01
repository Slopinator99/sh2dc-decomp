/* loadBgMAP_Replace (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

int func_001D1B60();
int func_00264D50();
int func_00264F50();

s32 func_00264F50(s32 slot, s32 mapid, s8 *addr, s32 size) {
    s32 temp_v0;

    temp_v0 = func_00264D50(slot + 2, mapid, addr, size);
    switch (temp_v0) {
    case 1:
        func_001D1B60(1, "- map(%d)\n", slot);
        break;
    case 2:
        func_001D1B60(1, " +map(%d):0x%08x(@0x%08x+0x%08x)\n", slot, mapid, addr, size);
        break;
    case 3:
        func_001D1B60(1, "-+map(%d):0x%08x(@0x%08x+0x%08x)\n", slot, mapid, addr, size);
        break;
    }
    return temp_v0;
}
