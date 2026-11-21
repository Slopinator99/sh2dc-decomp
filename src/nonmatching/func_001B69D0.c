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
s32 func_00176A10();
M2C_UNK func_0018EF10();
M2C_UNK func_001B8070();
f32 func_00206960();
extern f32 D_011376F8;
extern s32 D_01137C50;

void func_001B69D0(void) {
    s16 sp52;
    s16 sp50;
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
    f32 temp_f1_2;
    s16 temp_v0;

    if (D_01137C50 != 0) {
        temp_f1 = D_011376F8 + (4.0f * func_00206960());
        D_011376F8 = temp_f1;
        if (!(temp_f1 <= 1.0f)) {
            D_011376F8 = 1.0f;
        }
    } else {
        temp_f1_2 = D_011376F8 - (4.0f * func_00206960());
        D_011376F8 = temp_f1_2;
        if (temp_f1_2 < 0.0f) {
            D_011376F8 = 0.0f;
        }
    }
    D_01137C50 = 0;
    if (!(D_011376F8 <= 0.0f)) {
        func_00175B70(&sp10, 0x44);
        asm { nop }
        sp3C = 0;
        sp3D = 0;
        sp3E = 0;
        temp_v0 = sp52 | 0x10;
        sp52 = temp_v0;
        sp3F = 0x80;
        sp40 = 2;
        sp41 = 1;
        sp42 = 2;
        sp43 = 1;
        sp44 = M2C_BITWISE(s8, (64.0f * D_011376F8));
        sp52 = temp_v0 | 0x20;
        sp50 = 8;
        func_001B8070(&sp10);
    }
    func_0018EF10(func_00176A10());
}
