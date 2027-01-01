/* CFLAGS: -O2,p */
#include "types.h"

extern u8 D_01236255;

s32 GameCalcRankItemGet(void) {
    s32 r;

    switch (D_01236255) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 3;
        break;
    case 2:
    case 3:
        r = 5;
        break;
    }
    return r;
}
