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
M2C_UNK func_00175B70();
M2C_UNK func_001B8070();
M2C_UNK func_001B8BE0();
extern M2C_UNK D_0037E910;
extern M2C_UNK D_0037E914;
extern M2C_UNK D_0037E918;
extern M2C_UNK D_0037E91C;
extern M2C_UNK D_0037E950;
extern M2C_UNK D_0037E954;
extern f32 D_01137700;
extern u32 D_011377B0;
extern s32 D_011444C0;

s32 func_0023B420(void) {
    s16 sp72;
    s16 sp70;
    s8 sp64;
    s8 sp63;
    s8 sp62;
    s8 sp61;
    s8 sp60;
    s8 sp5F;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s16 sp42;
    s16 sp40;
    s16 sp3E;
    s16 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    f32 var_s1;
    s16 temp_v0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;

    if ((D_011377B0 >> 0x17) & 1) {
        var_s0 = !((D_011377B0 >> 0x13) & 1) ? 0 : 3;
    } else if ((D_011377B0 >> 0x16) & 1) {
        if ((D_011377B0 >> 0x12) & 1) {
            var_s0 = 3;
        } else {
            var_s0 = 1;
        }
    } else {
        var_s0 = 2;
    }
    if (D_01137700 < 0.5f) {
        var_s1 = 256.0f * D_01137700;
    } else {
        var_s1 = 256.0f - (256.0f * D_01137700);
    }
    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&sp30, 0x44);
    sp30 = D_011444C0;
    sp34 = -1;
    sp38 = -1;
    sp72 |= 1;
    temp_v1 = var_s0 * 8;
    sp3C = *(&D_0037E950 + temp_v1);
    sp3E = *(&D_0037E954 + temp_v1);
    temp_v0 = var_s0 * 0x10;
    sp40 = *(&D_0037E950 + temp_v1) + ((*(&D_0037E918 + temp_v0) - *(&D_0037E910 + temp_v0)) * 0x10);
    temp_a1 = (*(&D_0037E91C + temp_v0) - *(&D_0037E914 + temp_v0)) * 0x10;
    sp42 = *(&D_0037E954 + temp_v1) + temp_a1;
    sp72 |= 2;
    sp4C = *(&D_0037E910 + temp_v0) * 0x10;
    sp50 = *(&D_0037E914 + temp_v0) * 0x10;
    sp54 = (*(&D_0037E918 + temp_v0) - 1) * 0x10;
    sp58 = (*(&D_0037E91C + temp_v0) - 1) * 0x10;
    temp_v0_2 = sp72 | 4;
    sp72 = temp_v0_2;
    sp70 = 3;
    sp5F = M2C_BITWISE(s8, var_s1);
    sp60 = 0;
    sp61 = 1;
    sp62 = 0;
    sp63 = 1;
    sp64 = 0x80;
    sp72 = temp_v0_2 | 0x20;
    func_001B8070(&sp30, temp_a1);
    return 1;
}
