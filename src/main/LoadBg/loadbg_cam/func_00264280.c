/* loadBgCAM_ReplaceG (src/LoadBg/loadbg_cam.c, beta debug symbols, exact) */
#include "types.h"

int verbose();
int _loadBgCAM_Replace();
int loadBgCAM_ReplaceG();

s32 loadBgCAM_ReplaceG(s32 mapid, s8 *addr, s32 size) {
    s32 temp_v0;

    temp_v0 = _loadBgCAM_Replace(0, mapid, addr, size);
    switch (temp_v0) {
    case 1:
        verbose(1, "- cam(G)\n");
        break;
    case 2:
        verbose(1, " +cam(G):0x%08x(@0x%08x+0x%08x)\n", mapid, addr, size);
        break;
    case 3:
        verbose(1, "-+cam(G):0x%08x(@0x%08x+0x%08x)\n", mapid, addr, size);
        break;
    }
    return temp_v0;
}
