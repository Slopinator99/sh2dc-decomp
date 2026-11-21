/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 12 (was 29); lerp with mula/madd matches; the remainder loop is entered at the top (orig jumps to the test first) */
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
s32 func_002C1C60(f32);

f32 func_0018DD70(f32 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 step;
    f32 d;
    s32 i;

    if (!(fparg0 < fparg2)) {
        return arg0[arg1 - 1];
    }
    if (fparg0 < fparg1) {
        return arg0[0];
    }
    step = (fparg2 - fparg1) / (arg1 - 1);
    d = fparg0 - fparg1;
    i = func_002C1C60(d / step);
    if (i >= arg1 - 1) {
        return arg0[arg1 - 1];
    }
    if (i < 0) {
        return arg0[0];
    }
    while (!(d < step)) {
        d -= step;
    }
    return (d * arg0[i + 1] + arg0[i] * (step - d)) / step;
}
