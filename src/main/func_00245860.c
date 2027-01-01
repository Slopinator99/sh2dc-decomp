#include "types.h"

s32 func_001B8E10();
s32 func_001BAAB0();
extern s32 D_00399C18;
extern s32 D_00399C20;
extern s32 D_00399C28;
extern s32 D_00399EF0[];
extern s32 D_00399F30[];
extern s8 *D_00399F70;

void func_00245860(s32 arg0) {
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_00399C18 = 0x3F800000;
            D_00399C20 = 0x3F266666;
            D_00399C28 = 0x3FE66666;
            D_00399F70 = (signed char *)(&D_00399F30[(arg0) * 4]);
            return;
        default:
        case 4:
            D_00399C18 = 0x3F800000;
            D_00399C20 = 0x3F800000;
            D_00399C28 = 0x3F800000;
            D_00399F70 = (signed char *)(&D_00399EF0[(arg0) * 4]);
            return;
        }
    } else {
        D_00399C18 = 0x3F800000;
        D_00399C20 = 0x3F800000;
        D_00399C28 = 0x3F800000;
        D_00399F70 = (signed char *)(&D_00399EF0[(arg0) * 4]);
    }
}
