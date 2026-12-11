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
typedef struct { f32 v[5]; } T5;
extern T5 D_002D45E0;
extern s32 D_0058B338;
extern s32 D_0058B2DC;
s32 func_00144AD0(void);
f32 func_00145B00(s8 *);
f32 func_001461D0(f32, f32);
s32 func_0016D260(s8 *dp) {
    T5 t = D_002D45E0;
    f32 d;
    f32 a;

    if (func_00144AD0() <= 0 || D_0058B338 == 3) {
        return 0;
    }
    d = M2C_FIELD(dp, f32 *, 0x9C);
    a = func_001461D0(func_00145B00(dp), M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
    if (d < 150.0f && a < 1.0471976f) {
        return 2;
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    return !(d > t.v[func_00144AD0()]);
}
