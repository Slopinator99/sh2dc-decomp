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
s32 func_002868D0();
s32 func_00286950();
s32 func_002869E0();
s32 func_00286A40();
s32 func_00286A90();
s32 func_00286B60();
s32 func_00286BB0();
s32 func_00286C00();
s32 func_00286CE0();
s32 func_00286DB0();

s32 func_00286E90(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;

    temp_s0_2 = func_002868D0();
    temp_s0_3 = temp_s0_2 + func_00286950();
    temp_s0_4 = func_002869E0() + temp_s0_3;
    temp_s0_5 = func_00286A40() + temp_s0_4;
    temp_s0_6 = func_00286A90() + temp_s0_5;
    temp_s0_7 = func_00286B60() + temp_s0_6;
    temp_s0_8 = func_00286BB0() + temp_s0_7;
    temp_s0_9 = func_00286C00() + temp_s0_8;
    temp_s0 = func_00286CE0() + temp_s0_9;
    return func_00286DB0() + temp_s0;
}
