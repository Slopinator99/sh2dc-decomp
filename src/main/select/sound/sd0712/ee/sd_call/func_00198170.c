/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001981F0();
typedef struct { s32 a; s8 pad[0xC]; } E;
extern E D_010F0DDC[];

s32 func_00198170(s32 a0, s32 a1, s32 a2) {
    s32 i;
    s32 r;

    r = -1;
    for (i = 0; i < 8; i++) {
        if (D_010F0DDC[i].a == 0) {
            func_001981F0(a0, a1, a2, i);
            r = i;
            break;
        }
    }
    return r;
}
