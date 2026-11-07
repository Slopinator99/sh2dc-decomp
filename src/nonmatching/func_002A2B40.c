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
s32 func_002A2B40(f32);

s32 func_002A2B40(f32 fparg0) {
    f32 temp_f1;
    f32 var_f6;
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = M2C_BITWISE(s32, fparg0) & 0x7FFFFFFF;
    if (temp_a0 > 0x31FFFFFF) {
        var_f6 = fparg0 * fparg0;
        goto block_8;
    }
    if (M2C_ERROR(/* Read from unset register $f0 */) != 0) {
        var_f6 = fparg0 * fparg0;
block_8:
        temp_f1 = var_f6 * ((var_f6 * ((var_f6 * ((var_f6 * ((var_f6 * ((var_f6 * -1.1359648e-11f) + 2.0875723e-9f)) + -0.00000027557314f)) + 0.000024801588f)) + -0.0013888889f)) + 0.041666668f);
        if (temp_a0 <= 0x3E999999) {
            return M2C_BITWISE(s32, (1.0f - ((var_f6 * 0.5f) - ((var_f6 * temp_f1) - (fparg0 * M2C_ERROR(/* Read from unset register $f13 */))))));
        }
        if (temp_a0 > 0x3F480000) {
            var_v0 = 0x3E900000;
        } else {
            var_v0 = temp_a0 + 0xFF000000;
        }
        return M2C_BITWISE(s32, ((1.0f - M2C_BITWISE(f32, var_v0)) - (((var_f6 * 0.5f) - M2C_BITWISE(f32, var_v0)) - ((var_f6 * temp_f1) - (fparg0 * M2C_ERROR(/* Read from unset register $f13 */))))));
    }
    return 0x3F800000;
}
