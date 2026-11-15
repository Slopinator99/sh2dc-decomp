/* vwOresenHokan (src/view/vw_calc.c, beta debug symbols, exact) */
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
int func_001A5E00(s32 *y_ary, s32 y_suu, s32 input_x, s32 min_x, s32 max_x);

s32 func_001A5E00(s32 *y_ary, s32 y_suu, s32 input_x, s32 min_x, s32 max_x) {
    s32 n;
    s32 d;
    s32 r;
    s32 *p;

    if (input_x >= max_x) {
        return y_ary[y_suu - 1];
    }
    if (input_x < min_x) {
        return y_ary[0];
    }
    d = max_x - min_x;
    n = y_suu - 1;
    max_x = d / n;
    d = input_x - min_x;
    input_x = d / max_x;
    if (input_x >= n) {
        return y_ary[y_suu - 1];
    }
    if (input_x < 0) {
        return y_ary[0];
    }
    r = d % max_x;
    return (r * y_ary[input_x + 1] + y_ary[input_x] * (max_x - r)) / max_x;
}
