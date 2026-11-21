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
M2C_UNK func_0011FF20();
M2C_UNK func_00175B70();
M2C_UNK func_001B69D0();
M2C_UNK func_001B8070();
f32 func_00206960();
M2C_UNK func_002794A0();
extern s32 D_003FF780;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern f32 D_01137700;
extern s32 D_01137718;
extern s32 D_01137720;

s32 func_0023B6E0(void) {
    s16 sp52;
    s8 sp44;
    s8 sp43;
    s8 sp42;
    s8 sp41;
    s8 sp40;
    s8 sp3F;
    s8 sp3E;
    s8 sp3D;
    s8 sp3C;
    M2C_UNK sp10;
    f32 temp_f1;
    s16 temp_v0;
    s16 temp_v0_2;

    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x65);
        D_01137700 = 0.0f;
        D_01137720 = 0x10;
        D_01137718 = 0;
block_9:
    default:
        return 0;
    case 16:
        temp_f1 = D_01137700 + func_00206960();
        D_01137700 = temp_f1;
        if (!(temp_f1 <= 4.0f)) {
            D_01137700 = 4.0f;
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        func_00175B70(&sp10, 0x44);
        sp3C = 0;
        sp3D = 0;
        sp3E = 0;
        temp_v0 = sp52 | 0x10;
        sp52 = temp_v0;
        sp3F = M2C_BITWISE(s8, (32.0f * D_01137700));
        sp40 = 0;
        sp41 = 1;
        sp42 = 0;
        sp43 = 1;
        sp44 = 0x80;
        sp52 = temp_v0 | 0x20;
        func_001B8070(&sp10);
        func_001B69D0();
        goto block_9;
    case 13:
        func_00175B70(&sp10, 0x44);
        sp3C = 0;
        sp3D = 0;
        sp3E = 0;
        temp_v0_2 = sp52 | 0x10;
        sp52 = temp_v0_2;
        sp3F = 0x80;
        sp40 = 0;
        sp41 = 1;
        sp42 = 0;
        sp43 = 1;
        sp44 = 0x80;
        sp52 = temp_v0_2 | 0x20;
        func_001B8070(&sp10);
        D_01101B88 = 0xC;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        func_001B69D0();
        return 1;
        asm { nop }
    }
}
