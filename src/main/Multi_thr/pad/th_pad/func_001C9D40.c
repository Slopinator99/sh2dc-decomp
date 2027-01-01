/* ThreadPadStart (src/Multi_thr/pad/th_pad.c, beta debug symbols, align) */
#include "types.h"

s32 func_001E9E10();
s32 func_001E9E20();
s32 func_002A8E40();
extern s32 D_00366568;
extern s32 D_00366570;
extern s32 func_001C9B70;

s32 func_001C9D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_00366568 == -1) {
        D_00366568 = func_001E9E20(0, 0x100, 0);
    }
    if ((D_00366568 != -1) && (D_00366570 == -1)) {
        D_00366570 = func_001E9E10(&func_001C9B70, arg0, arg1, arg2, arg3);
        if (D_00366570 != -1) {
            func_002A8E40(D_00366570, arg4);
        }
    }
    if (D_00366570 != -1) {
        return D_00366568;
    }
    return -1;
}
