/* CFLAGS: -O2,p */
#include "types.h"

extern s8 enLocalWork_Data[];
extern s32 enLocalWork_ForbiddenNum;
s32 enCheckForbiddenAreaSub(void *, void *, void *, f32);
s32 enCheckForbiddenArea(void *a, void *b, f32 r) {
    s32 i;
    s32 res = 0;

    for (i = 0; i < enLocalWork_ForbiddenNum; i++) {
        res |= enCheckForbiddenAreaSub(enLocalWork_Data + i * 0x10 + 0x2300, a, b, r);
    }
    return res;
}
