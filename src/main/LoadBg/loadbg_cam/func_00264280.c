/* loadBgCAM_ReplaceG (src/LoadBg/loadbg_cam.c, beta debug symbols, exact) */
#include "types.h"

int func_001D1B60();
int func_00264180();
int func_00264280();

s32 func_00264280(s32 mapid, s8 *addr, s32 size) {
    s32 temp_v0;

    temp_v0 = func_00264180(0, mapid, addr, size);
    switch (temp_v0) {
    case 1:
        func_001D1B60(1, "- cam(G)\n");
        break;
    case 2:
        func_001D1B60(1, " +cam(G):0x%08x(@0x%08x+0x%08x)\n", mapid, addr, size);
        break;
    case 3:
        func_001D1B60(1, "-+cam(G):0x%08x(@0x%08x+0x%08x)\n", mapid, addr, size);
        break;
    }
    return temp_v0;
}
