/* UtilMemSwap (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

u32 func_00191B40(void *dst, void *src, u32 n) {
    u32 a;
    s32 c;

    a = ((u32)dst | (u32)src | n) | 0x10;
    if (!(a & 0xF)) {
        u128 *d = dst;
        u128 *s = src;
        u128 x;
        c = n >> 4;
        while (c-- > 0) {
            x = *d;
            *d++ = *s;
            *s++ = x;
        }
        return n;
    }
    if (!(a & 0x7)) {
        u64 *d = dst;
        u64 *s = src;
        u64 x;
        c = n >> 3;
        while (c-- > 0) {
            x = *d;
            *d++ = *s;
            *s++ = x;
        }
        return n;
    }
    if (!(a & 0x3)) {
        u32 *d = dst;
        u32 *s = src;
        u32 x;
        c = n >> 2;
        while (c-- > 0) {
            x = *d;
            *d++ = *s;
            *s++ = x;
        }
        return n;
    }
    if (!(a & 0x1)) {
        s16 *d = dst;
        s16 *s = src;
        s16 x;
        c = n >> 1;
        while (c-- > 0) {
            x = *d;
            *d++ = *s;
            *s++ = x;
        }
        return n;
    }
    {
        s8 *d = dst;
        s8 *s = src;
        s8 x;
        c = n;
        while (c-- > 0) {
            x = *d;
            *d++ = *s;
            *s++ = x;
        }
    }
    return n;
}
