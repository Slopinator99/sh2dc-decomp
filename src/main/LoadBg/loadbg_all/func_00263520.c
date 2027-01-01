/* loadBgAll_SetCheckActivateOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, fill) */
#include "types.h"
#include "LoadBg/loadbg_all.h"

s32 loadBg2x2_GetOutdoorBlockSection();
s32 loadBg2x2_SetRequestOutdoor();

void loadBgAll_SetCheckActivateOutdoor2x2(loadBgAll_2x2Block *arg0) {
    s32 var_a1;
    f32 f;
    f32 var_f1;

    var_a1 = 0;
    var_f1 = 1e8f;
    f = arg0->dist2;
    switch ((arg0->mid >> 0x10) & 0xFFFF) {
    case 4:
    case 0x11:
    case 1:
        var_f1 = 9e8f;
        break;
    }
    if (f < var_f1) {
        var_a1 = 1;
    }
    if (var_a1 != 0) {
        loadBg2x2_SetRequestOutdoor(1, 0, arg0->bx, arg0->bz, arg0->mid);
    }
    loadBg2x2_GetOutdoorBlockSection(arg0->bx, arg0->bz);
}
