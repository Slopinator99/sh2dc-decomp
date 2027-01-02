/* CFLAGS: -O2,p */
/* rankPointsDifficulty: a name of ours, the original name is not known */
#include "types.h"

extern u8 D_01236254;

s32 rankPointsDifficulty(void) {
    s32 r;

    switch (D_01236254) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 1;
        break;
    case 2:
        r = 3;
        break;
    case 3:
        r = 5;
        break;
    }
    return r;
}
