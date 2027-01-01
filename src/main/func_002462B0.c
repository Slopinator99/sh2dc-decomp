#include "types.h"

s32 func_001B8E10();
s32 func_001BAAB0();
extern s32 D_00399FD0;
extern s32 D_00399FD8;
extern s32 D_00399FE0;
extern s8 D_0039A330[];
extern s8 D_0039A370[];
extern s8 D_0039A3B0[];
extern s8 D_0039A3F0[];
extern s8 D_0039A430[];
extern s8 D_0039A470[];
extern s8 *D_0039A4B0;
extern s8 *D_0039A4B8;

void func_002462B0(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_00399FD0 = 0x3F800000;
            D_00399FD8 = 0x3F266666;
            D_00399FE0 = 0x3FE66666;
            temp_a0 = arg0 * 0x10;
            D_0039A4B0 = (D_0039A3B0 + temp_a0);
            D_0039A4B8 = (D_0039A3F0 + temp_a0);
            return;
        default:
        case 4:
            D_00399FD0 = 0x3F800000;
            D_00399FD8 = 0x3F59999A;
            D_00399FE0 = 0x3FC00000;
            temp_a0_2 = arg0 * 0x10;
            D_0039A4B0 = (D_0039A330 + temp_a0_2);
            D_0039A4B8 = (D_0039A370 + temp_a0_2);
            return;
        }
    } else {
        D_00399FD0 = 0x3F800000;
        D_00399FD8 = 0x3F800000;
        D_00399FE0 = 0x3F800000;
        temp_a0_3 = arg0 * 0x10;
        D_0039A4B0 = (D_0039A430 + temp_a0_3);
        D_0039A4B8 = (D_0039A470 + temp_a0_3);
    }
}
