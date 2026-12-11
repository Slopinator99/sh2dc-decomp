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
extern s8 D_002D4AA0[];
typedef struct { u128 q; } Q;
extern Q D_0064DE00, D_0064DDF0;
s32 func_00195800(s8 *, s32);
u128 *func_0017C880(void);
u64 *func_0017CB10(u64 *p) {
    s32 *w = (s32 *)p;
    f32 *f = (f32 *)p;
    s32 n = func_00195800(D_002D4AA0, 1) << 5;

    *(u128 *)p = 0;
    w[0] = 0x1000000A;
    p[2] = 0x1000000000000005ULL;
    p[3] = 0xE;
    p[4] = 0;
    p[5] = 0x3F;
    *(Q *)(p + 6) = D_0064DE00;
    *(Q *)(p + 8) = D_0064DDF0;
    p[11] = 6;
    p[10] = (s64)n | 0x620010000LL;
    p[13] = 0x14;
    p[12] = 0x60;
    p[14] = 0x702B400000008001ULL;
    p[15] = 0xE512512;
    f[0x20] = 1.0f;
    f[0x21] = 1.0f;
    f[0x22] = 1.0f;
    w[0x23] = 0;
    *(u128 *)(p + 0x12) = *func_0017C880();
    w[0x28] = 0x7000;
    w[0x29] = 0x7000;
    w[0x2A] = 0x10;
    w[0x2B] = 0;
    w[0x2C] = 0;
    w[0x2D] = 0;
    f[0x2E] = 1.0f;
    w[0x2F] = 0;
    *(u128 *)(p + 0x18) = *func_0017C880();
    w[0x34] = 0x9000;
    w[0x35] = 0x9000;
    w[0x36] = 0x10;
    w[0x37] = 0;
    p[0x1D] = 0x3F;
    p[0x1C] = 0;
    w[0] = 0x1000000E;
    w[1] = 0;
    w[2] = 0x11000000;
    w[3] = 0x5000000E;
    *(u128 *)(p + 0x1E) = 0;
    w[0x3C] = 0x60000000;
    return p + 0x20;
}
