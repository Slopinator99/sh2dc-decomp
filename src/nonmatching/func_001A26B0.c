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
f32 func_001AF440();

void func_001A26B0(f32 *arg0, f32 *arg1, s8 *arg2) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f2;
    f32 var_f3;
    f32 var_f4;
    f32 var_f5;

    temp_f20 = *arg0;
    temp_f21 = *arg1;
    temp_f0 = func_001AF440();
    var_f4 = M2C_FIELD(arg2, f32 *, 0) + temp_f0;
    var_f2 = M2C_FIELD(arg2, f32 *, 4) - temp_f0;
    var_f5 = M2C_FIELD(arg2, f32 *, 8) + temp_f0;
    var_f3 = M2C_FIELD(arg2, f32 *, 0xC) - temp_f0;
    if (!(var_f4 <= var_f2)) {
        var_f2 = (var_f4 + var_f2) / 2.0f;
        var_f4 = var_f2;
    }
    if (!(var_f5 <= var_f3)) {
        var_f3 = (var_f5 + var_f3) / 2.0f;
        var_f5 = var_f3;
    }
    if (temp_f20 < var_f4) {

    } else {
        if (!(temp_f20 <= var_f2)) {

        } else {
            var_f2 = temp_f20;
        }
        var_f4 = var_f2;
    }
    if (temp_f21 < var_f5) {

    } else {
        if (!(temp_f21 <= var_f3)) {

        } else {
            var_f3 = temp_f21;
        }
        var_f5 = var_f3;
    }
    *arg0 = var_f4;
    *arg1 = var_f5;
}
