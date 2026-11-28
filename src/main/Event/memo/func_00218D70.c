/* CFLAGS: -O2,p */
#pragma opt_common_subs on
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
s32 func_001C6B10();
s32 func_001EC130();
M2C_UNK func_001F0D00(s32, f32);
s32 func_001F0F30();
M2C_UNK func_00215830();
M2C_UNK func_0025D940(void *, s32);
extern s32 D_00374DE0[];
extern M2C_UNK D_003D2708;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern M2C_UNK D_011377B0;
extern s32 D_011F1EA8;
extern s32 D_011F1EB0;
extern s32 D_011F1EB8;
extern u8 D_012361E3;

void func_00218D70(void) {
    s16 temp_a0;
    s32 var_a1;

    switch (D_01101B90) {
    case 0:
        D_011F1EB8 = D_012361E3;
        D_011F1EB0 = D_011F1EB8;
        var_a1 = 0;
        while (D_011F1EB8 >= var_a1) {
            temp_a0 = *(&D_00374DE0[(var_a1) * 4]);
            if (!((*((u32 *)((s8 *)&D_011377B0 + (((temp_a0 >> 5) * 4)))) >> (temp_a0 & 0x1F)) & 1)) {
                D_011F1EB0 -= 1;
            }
            var_a1 += 1;
        }
        if (D_011F1EB0 < 0) {
            D_011F1EB0 = 0;
        }
        D_011F1EA8 = 0;
        func_00215830(3, var_a1, D_011F1EB8);
        func_0025D940(&D_003D2708, func_001EC130());
        D_01101B90 += 1;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        
    case 1:
        if (func_001C6B10(1, -1) >= 0) {
            D_01101B90 += 1;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        case 2:
            if (func_001F0F30() != 0) {
                D_01101B90 += 1;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            case 3:
                func_001F0D00(4, 0);
                D_01101B8C = 1;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        return;
    }
}
