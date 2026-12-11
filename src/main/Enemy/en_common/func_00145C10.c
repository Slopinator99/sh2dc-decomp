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
extern u8 D_003FFCA7;
s32 func_00145B50();
f32 func_00145BB0(s8 *);
f32 func_001461D0(f32, f32);
s32 func_00145C10(s8 *dp) {
    s32 r = 0;

    if (D_003FFCA7 != 0) {
        r |= 1;
    }
    if ((u32)(func_00145B50() - 1) < 3) {
        r |= 2;
    }
    if (!(func_001461D0(3.1415927f + func_00145BB0(dp), M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34)) < 1.5707964f)) {
        r |= 4;
    }
    return r;
}
