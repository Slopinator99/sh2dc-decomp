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
f32 func_0021D2B0(s8 *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f1;
    s32 temp_a0;
    s32 temp_v0_2;
    s8 *temp_v0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0);
    temp_v0 = M2C_FIELD(arg0, s8 **, 0xC);
    temp_f3 = (fparg0 - temp_f0) / (M2C_FIELD(temp_v0, f32 *, 0) - temp_f0);
    temp_a0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_a0 >= 0) {

    }
    temp_v0_2 = M2C_FIELD(temp_v0, u8 *, 4);
    if (temp_v0_2 >= 0) {

    }
    if (temp_v0_2 >= 0) {
        var_f0 = temp_v0_2;
    } else {
        var_f0 = 2.0f * ((temp_v0_2 >> 1) | (temp_v0_2 & 1));
    }
    if (temp_a0 >= 0) {
        var_f1 = temp_a0;
    } else {
        var_f1 = 2.0f * ((temp_a0 >> 1) | (temp_a0 & 1));
    }
    return (var_f0 * temp_f3) + (var_f1 * (1.0f - temp_f3));
}
