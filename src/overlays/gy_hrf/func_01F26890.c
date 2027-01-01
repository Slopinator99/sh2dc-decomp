/* CFLAGS: -O1,p */
#include "types.h"

s32 func_01F26890(s32 a) {
    s32 r;

    if (a == 0x2B && !((*(volatile u32 *)0x011377C8 >> 11) & 1)) {
        r = 1;
    }
    return r;
}
