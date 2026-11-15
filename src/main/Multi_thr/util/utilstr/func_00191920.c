/* UtilMemSet (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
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
