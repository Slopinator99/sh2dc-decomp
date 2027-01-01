/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_01236208;

s32 GameCalcRankJamesDamage(void) {
    s32 var_v0;

    if (D_01236208 <= 500.0f) {
        return 5;
    }
    if (D_01236208 <= 1000.0f) {
        return 4;
    }
    if (D_01236208 <= 1500.0f) {
        return 3;
    }
    if (D_01236208 <= 2000.0f) {
        return 2;
    }
    if (D_01236208 <= 2500.0f) {
        return 1;
    }
    return 0;
}
