/* UtilStrCat3L (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

s32 UtilStrCpyL();

s32 UtilStrCat3L(s8 *dst, s8 *src1, s8 *src2, s8 *src3, s32 n) {
    s32 r;

    r = UtilStrCpyL(dst, src1, n);
    r += UtilStrCpyL(dst + r, src2, n - r);
    r += UtilStrCpyL(dst + r, src3, n - r);
    return r;
}
