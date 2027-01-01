/* loadBg2x2_GetIndoorRoomSection (src/LoadBg/loadbg_2x2.c, beta debug symbols, gap) */
#include "types.h"

s32 loadBg2x2_GetIndoorRoomSection(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 & 1;
    if (arg0 != 0x1D) {
        return temp_v0;
    }
    return temp_v0 ^ 1;
}
