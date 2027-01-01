/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_01236200;

s32 GameCalcRankBoatClearTime(void) {
    s32 var_v0;

    if (D_01236200 <= 80.0f) {
        return 5;
    }
    if (D_01236200 <= 160.0f) {
        return 4;
    }
    if (D_01236200 <= 240.0f) {
        return 3;
    }
    if (D_01236200 <= 480.0f) {
        return 2;
    }
    if (D_01236200 <= 960.0f) {
        return 1;
    }
    return 0;
}
