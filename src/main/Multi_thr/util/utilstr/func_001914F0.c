/* UtilStrCatL (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

s32 UtilStrCpyL(s8 *, s8 *, s32);

s32 UtilStrCatL(s8 *dst, s8 *src1, s8 *src2, s32 n) {
    s32 r;

    r = UtilStrCpyL(dst, src1, n);
    r += UtilStrCpyL(dst + r, src2, n - r);
    return r;
}
