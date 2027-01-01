/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

s32 func_001C6B10();
s32 func_001EC130();
s32 func_001F0D00(s32, f32);
s32 func_001F0F30();
s32 func_00215830();
s32 func_0025D940(void *, s32);
extern s32 D_00374DE0[];
extern s32 D_003D2708;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_011377B0;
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
