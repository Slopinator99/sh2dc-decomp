/* UtilMemCpy (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

u32 func_001917B0(void *dst, void *src, u32 n) {
    u32 a;
    s32 c;

    a = ((u32)dst | (u32)src | n) | 0x10;
    if (!(a & 0xF)) {
        u128 *d = dst;
        u128 *s = src;
        c = n >> 4;
        while (c-- > 0) {
            *d++ = *s++;
        }
        return n;
    }
    if (!(a & 0x7)) {
        u64 *d = dst;
        u64 *s = src;
        c = n >> 3;
        while (c-- > 0) {
            *d++ = *s++;
        }
        return n;
    }
    if (!(a & 0x3)) {
        u32 *d = dst;
        u32 *s = src;
        c = n >> 2;
        while (c-- > 0) {
            *d++ = *s++;
        }
        return n;
    }
    if (!(a & 0x1)) {
        s16 *d = dst;
        s16 *s = src;
        c = n >> 1;
        while (c-- > 0) {
            *d++ = *s++;
        }
        return n;
    }
    {
        s8 *d = dst;
        s8 *s = src;
        c = n;
        while (c-- > 0) {
            *d++ = *s++;
        }
    }
    return n;
}
