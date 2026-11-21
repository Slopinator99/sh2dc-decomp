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
M2C_UNK func_002BDE38(void *, void *);
extern s8 *D_003AA050;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_01F1CA90;
extern V D_01F1CAA0;

s32 func_0028D250(s8 *arg0) {
    V a;
    V b;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    a = D_01F1CA90;
    func_002BDE38(arg0 + 0x20, &a);
    b = D_01F1CAA0;
    func_002BDE38(arg0 + 0x30, &b);
    M2C_FIELD(arg0, s32 *, 0x2678) = 0;
    M2C_FIELD(arg0, s8 **, 0x2674) = arg0 + 0x6D0;
    D_003AA050 = arg0 + 0x6D0;
    return 1;
}
