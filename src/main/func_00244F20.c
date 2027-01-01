#include "types.h"

s32 func_001B8E10();
s32 func_001BAAB0();
extern s32 D_003997C8;
extern s32 D_003997D0;
extern s32 D_003997D8;
extern s8 D_00399980[];
extern s8 D_003999C0[];
extern s8 D_00399A00[];
extern s8 D_00399A40[];
extern s8 D_00399A80[];
extern s8 D_00399AC0[];
extern s8 *D_00399B00;
extern s8 *D_00399B08;

void func_00244F20(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_003997C8 = 0x3F800000;
            D_003997D0 = 0x3F266666;
            D_003997D8 = 0x3FE66666;
            temp_a0 = arg0 * 0x10;
            D_00399B00 = (D_00399A00 + temp_a0);
            D_00399B08 = (D_00399A40 + temp_a0);
            return;
        default:
        case 4:
            D_003997C8 = 0x3F800000;
            D_003997D0 = 0x3F800000;
            D_003997D8 = 0x3F800000;
            temp_a0_2 = arg0 * 0x10;
            D_00399B00 = (D_00399A80 + temp_a0_2);
            D_00399B08 = (D_00399AC0 + temp_a0_2);
            return;
        }
    } else {
        D_003997C8 = 0x3F800000;
        D_003997D0 = 0x3F800000;
        D_003997D8 = 0x3F800000;
        temp_a0_3 = arg0 * 0x10;
        D_00399B00 = (D_00399980 + temp_a0_3);
        D_00399B08 = (D_003999C0 + temp_a0_3);
    }
}
