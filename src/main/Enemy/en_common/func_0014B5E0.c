/* CFLAGS: -O2,p */
#include "types.h"

extern s8 D_00588F10[];
extern s32 D_0058B2D4;
s32 enCheckForbiddenAreaSub(void *, void *, void *, f32);
s32 enCheckForbiddenArea(void *a, void *b, f32 r) {
    s32 i;
    s32 res = 0;

    for (i = 0; i < D_0058B2D4; i++) {
        res |= enCheckForbiddenAreaSub(D_00588F10 + i * 0x10 + 0x2300, a, b, r);
    }
    return res;
}
