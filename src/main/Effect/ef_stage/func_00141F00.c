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
s32 func_00175770(void);
void func_00141F00(s8 *dp) {
    s32 u, v;
    f32 b, a, c, d;
    f32 k;
    s8 *q;

    switch (func_00175770() % 3) {
    case 0:
        u = 2;
        v = 7;
        break;
    case 1:
        u = 3;
        v = 6;
        break;
    case 2:
        u = 3;
        v = 7;
        break;
    }
    k = 0.125f;
    a = k * u;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x40) = a;
    b = k * v;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x44) = b;
    c = k * (u + 1);
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0xA0) = c;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0xA4) = b;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x100) = a;
    d = k * (v + 1);
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x104) = d;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x160) = c;
    M2C_FIELD(M2C_FIELD(dp, s8 **, 0x54), f32 *, 0x164) = d;
}
