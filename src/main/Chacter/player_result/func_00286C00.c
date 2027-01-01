/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_012361F4;

s32 GameCalcRankClearTime(void) {
    f32 temp_f1;
    s32 var_v0;

    temp_f1 = D_012361F4 / 60.0f;
    if (temp_f1 <= 180.0f) {
        return 0xA;
    }
    if (temp_f1 <= 240.0f) {
        return 5;
    }
    if (temp_f1 <= 360.0f) {
        return 3;
    }
    if (temp_f1 <= 480.0f) {
        return 2;
    }
    if (temp_f1 <= 960.0f) {
        return 1;
    }
    return 0;
}
