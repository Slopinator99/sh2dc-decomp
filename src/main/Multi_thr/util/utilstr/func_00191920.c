/* UtilMemSet (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

u32 func_00191920(void *dst, s32 c, u32 n) {
    u32 a;
    s32 k;

    a = ((u32)dst | n) | 0x10;
    if (!(a & 0xF)) {
        u128 *d = dst;
        u128 t;
        u128 q;
        u64 *p;
        u64 v = (s64)(s32)(u8)c * 0x0101010101010101LL;
        p = (u64 *)&t;
        p[0] = v;
        p[1] = v;
        q = t;
        k = n >> 4;
        while (k-- > 0) {
            *d++ = q;
        }
        return n;
    }
    if (!(a & 0x7)) {
        u64 *d = dst;
        u64 v = (s64)(s32)(u8)c * 0x0101010101010101LL;
        k = n >> 3;
        while (k-- > 0) {
            *d++ = v;
        }
        return n;
    }
    if (!(a & 0x3)) {
        u32 *d = dst;
        u32 v = (u8)c * 0x01010101;
        k = n >> 2;
        while (k-- > 0) {
            *d++ = v;
        }
        return n;
    }
    if (!(a & 0x1)) {
        u16 *d = dst;
        u16 v = (u8)c * 0x0101;
        k = n >> 1;
        while (k-- > 0) {
            *d++ = v;
        }
        return n;
    }
    {
        u8 *d = dst;
        u8 v = (s8)(u8)c * 0x0101;
        k = n;
        while (k-- > 0) {
            *d++ = v;
        }
    }
    return n;
}
