/* UtilStrPathCatL (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
s32 func_001914A0(s8 *, s8 *, s32);
extern s8 D_003C3088[];

s32 func_00191600(s8 *dst, s8 *base, s8 *path, s32 n) {
    s32 r;
    s8 *p;

    r = 0;
    if (path == NULL) {
        return 0;
    }
    if (path[0] != '/' && path[0] != 0x5C && base != NULL) {
        r = func_001914A0(dst, base, n);
        p = (s8 *)(r + (s32)dst);
        if (p[-1] != '/' && path[0] != 0x5C) {
            r += func_001914A0(p, D_003C3088, n - r);
        }
    }
    r += func_001914A0(dst + r, path, n - r);
    return r;
}
