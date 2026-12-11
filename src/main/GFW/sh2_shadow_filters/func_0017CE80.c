/* CFLAGS: -O2,p */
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
u64 *func_0017CE80(u32 a, u32 b, u64 *p) {
    s32 *w = (s32 *)p;
    f32 *f = (f32 *)p;

    *(u128 *)p = 0;
    w[0] = 0x1000000A;
    p[2] = 0x1000000000000003ULL;
    p[3] = 0xE;
    p[4] = 0;
    p[5] = 0x3F;
    p[7] = 6;
    p[6] = (u64)a | 0xE64A20000ULL;
    p[9] = 0x14;
    p[8] = 0;
    p[10] = ((u64)(b | 0x16) << 47) | 0x7000400000008001ULL;
    p[11] = 0xE512512;
    w[0x18] = 0;
    w[0x19] = 0;
    f[0x1A] = 1.0f;
    w[0x1B] = 0;
    w[0x1C] = w[0x1D] = w[0x1E] = w[0x1F] = 0x80;
    w[0x20] = 0x7800;
    w[0x21] = 0x7800;
    w[0x22] = 0x10;
    w[0x23] = 0;
    f[0x24] = 1.0f;
    f[0x25] = 1.0f;
    f[0x26] = 1.0f;
    w[0x27] = 0;
    w[0x28] = w[0x29] = w[0x2A] = w[0x2B] = 0x80;
    w[0x2C] = 0x8800;
    w[0x2D] = 0x8800;
    w[0x2E] = 0x10;
    w[0x2F] = 0;
    p[0x18] = 0;
    p[0x19] = 0x3F;
    w[0] = 0x1000000C;
    w[1] = 0;
    w[2] = 0x11000000;
    w[3] = 0x5000000C;
    *(u128 *)(p + 0x1A) = 0;
    w[0x34] = 0x60000000;
    return p + 0x1C;
}
