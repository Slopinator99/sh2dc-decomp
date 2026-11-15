/* UtilMemSwap (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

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
