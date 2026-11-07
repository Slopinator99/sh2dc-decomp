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
s32 func_001B9030();
s32 func_001B90D0();
s32 func_001B9140();
s32 func_001B91C0();
s32 func_001B9240();
s32 func_001B9540();
s32 func_001B9A40();
s32 func_001BA080();
s32 func_001BA320();
s32 func_001BA510();
s32 func_001BA580();
extern s8 *D_011377A0;

s32 func_001B8E60(u32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_a1;
    u32 var_a0;

    var_a0 = arg0;
    temp_a1 = M2C_BITWISE(s32, (16.0f + (fparg1 / 20000.0f))) + (M2C_BITWISE(s32, (16.0f + (fparg0 / 20000.0f))) << 5);
    if (var_a0 == 0) {
        var_a0 = M2C_FIELD(D_011377A0, u32 *, 0x24);
    }
    switch (var_a0) {
    case 1:
        return 3;
    case 2:
        return func_001B90D0(temp_a1, temp_a1);
    case 3:
        return 8;
    case 4:
        return 0xE;
    case 5:
        return 2;
    case 6:
        return func_001B9030(temp_a1, temp_a1);
    case 7:
        return func_001B9140(temp_a1, temp_a1);
    case 8:
        return func_001B91C0(temp_a1, temp_a1);
    case 9:
        return func_001B9240(temp_a1, temp_a1);
    case 10:
        return func_001B9540(temp_a1, temp_a1);
    case 11:
        return func_001B9A40(temp_a1, temp_a1);
    case 12:
        return func_001BA080(temp_a1, temp_a1);
    case 13:
        return func_001BA320(temp_a1, temp_a1);
    case 14:
        return func_001BA510(temp_a1, temp_a1);
    case 15:
        return 0xBF;
    case 16:
        return func_001BA580(temp_a1, temp_a1);
    case 17:
        return 0xE;
    default:
        return 0;
    }
}
