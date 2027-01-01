/* loadBgTEX_Replace (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
#include "types.h"

int verbose();
int _loadBgMAP_Replace();
int loadBgTEX_Replace();

s32 loadBgTEX_Replace(s32 slot, s32 mapid, s8 *addr, s32 size) {
    s32 temp_v0;

    temp_v0 = _loadBgMAP_Replace(slot, mapid, addr, size);
    switch (temp_v0) {
    case 1:
        verbose(1, "- map(%c)\n", (slot != 0) ? 'T' : 'G');
        break;
    case 2:
        verbose(1, " +map(%c):0x%08x(@0x%08x+0x%08x)\n", (slot != 0) ? 'T' : 'G', mapid, addr, size);
        break;
    case 3:
        verbose(1, "-+map(%c):0x%08x(@0x%08x+0x%08x)\n", (slot != 0) ? 'T' : 'G', mapid, addr, size);
        break;
    }
    return temp_v0;
}
