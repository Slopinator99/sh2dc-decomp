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
M2C_UNK shGetJamesLightPosOriginal();
s32 func_0017BB80();
s32 func_0017BBB0();
s32 func_0017BBE0();
M2C_UNK shGetJamesLightPosOriginal_Reverse();
M2C_UNK func_002BDE38();

void func_0018E200(s32 arg0, s8 *arg1, s32 arg2) {
    f32 var_f0;

    if (func_0017BB80() != 0) {
        if (arg2 != 0) {
            shGetJamesLightPosOriginal_Reverse(arg1 + 0x20, arg1 + 0x10);
        } else {
            shGetJamesLightPosOriginal(arg1 + 0x20, arg1 + 0x10);
        }
    } else {
        func_002BDE38(arg1 + 0x20, func_0017BBB0());
        func_002BDE38(arg1 + 0x10, func_0017BBE0());
        M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0x24) + ((50.0f * M2C_FIELD(arg1, f32 *, 0x14)) - 3.0f);
        M2C_FIELD(arg1, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, 0x28) + ((50.0f * M2C_FIELD(arg1, f32 *, 0x18)) - 20.0f);
    }
    if (arg2 != 0) {
        var_f0 = 0.6f;
    } else {
        var_f0 = 1.0f;
    }
    M2C_FIELD(arg1, f32 *, 0) = var_f0;
}
