/* CFLAGS: -O2,p */
/* effectSetStripBreaks: a name of ours, the original name is not known */
#include "types.h"

void effectSetStripBreaks(s32 *p, s32 arg1, u32 arg2) {
    u32 j;
    u32 i;
    u32 n;

    n = (arg1 - 1) * 2;
    p -= 1;
    for (i = 0; i < arg2; i++) {
        for (j = 0; j < n; j++) {
            *p |= (p[-8] | p[-16]) & 0x8000;
            p -= 8;
        }
        p -= 20;
    }
}
