/* CFLAGS: -O2,s */
#pragma fast_fptosi on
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
s32 func_002A35E8(f32, s32);

s32 func_002A35E8(f32 fparg0, s32 arg0) {
    f32 temp_f1;
    f32 temp_f6;
    f32 var_f5;

    if ((M2C_BITWISE(s32, fparg0) & 0x7FFFFFFF) > 0x31FFFFFF) {
        var_f5 = fparg0 * fparg0;
        goto block_7;
    }
    if (M2C_ERROR(/* Read from unset register $f0 */) != 0) {
        var_f5 = fparg0 * fparg0;
block_7:
        temp_f6 = var_f5 * fparg0;
        temp_f1 = (var_f5 * ((var_f5 * ((var_f5 * ((var_f5 * 1.589691e-10f) + -2.505076e-8f)) + 0.0000027557314f)) + -0.0001984127f)) + 0.008333334f;
        if (arg0 == 0) {
            return M2C_BITWISE(s32, (fparg0 + (temp_f6 * ((var_f5 * temp_f1) + -0.16666667f))));
        }
        return M2C_BITWISE(s32, (fparg0 - (((var_f5 * ((M2C_ERROR(/* Read from unset register $f13 */) * 0.5f) - (temp_f6 * temp_f1))) - M2C_ERROR(/* Read from unset register $f13 */)) - (temp_f6 * -0.16666667f))));
    }
    return M2C_BITWISE(s32, fparg0);
}
