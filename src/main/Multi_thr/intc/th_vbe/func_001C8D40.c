/* ThreadVbeStart (src/Multi_thr/intc/th_vbe.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001E9E10();
s32 func_001E9E20();
s32 func_002A8E40();
extern s32 D_00366408;
extern s32 D_00366410;
extern s32 func_001C8CB0;

s32 ThreadVbeStart(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_00366408 == -1) {
        D_00366408 = func_001E9E20(0, 0x100, 0);
    }
    if ((D_00366408 != -1) && (D_00366410 == -1)) {
        D_00366410 = func_001E9E10(&func_001C8CB0, arg0, arg1, arg2, arg3);
        if (D_00366410 != -1) {
            func_002A8E40(D_00366410, arg4);
        }
    }
    if (D_00366410 != -1) {
        return D_00366408;
    }
    return -1;
}
