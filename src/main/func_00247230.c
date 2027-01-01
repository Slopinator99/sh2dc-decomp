#include "types.h"

s32 func_001B8E10();
s32 func_001BAAB0();
extern s32 D_0039A758;
extern s32 D_0039A760;
extern s32 D_0039A768;
extern s32 D_0039A8D0[];
extern s32 D_0039A910[];
extern s8 *D_0039A950;

void func_00247230(s32 arg0) {
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F266666;
            D_0039A768 = 0x3FE66666;
            D_0039A950 = (signed char *)(&D_0039A8D0[(arg0) * 4]);
            return;
        default:
        case 4:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F800000;
            D_0039A768 = 0x3F800000;
            D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
            return;
        }
    } else {
        D_0039A758 = 0x3F800000;
        D_0039A760 = 0x3F800000;
        D_0039A768 = 0x3F800000;
        D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
    }
}
