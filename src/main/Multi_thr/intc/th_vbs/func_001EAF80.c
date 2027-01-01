/* ThreadVbsStart (src/Multi_thr/intc/th_vbs.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001E9E10();
s32 func_001E9E20();
s32 func_002A8E40();
extern s32 D_0036EBF0;
extern s32 D_0036EBF8;
extern s32 func_001EAEF0;

s32 func_001EAF80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_0036EBF0 == -1) {
        D_0036EBF0 = func_001E9E20(0, 0x100, 0);
    }
    if ((D_0036EBF0 != -1) && (D_0036EBF8 == -1)) {
        D_0036EBF8 = func_001E9E10(&func_001EAEF0, arg0, arg1, arg2, arg3);
        if (D_0036EBF8 != -1) {
            func_002A8E40(D_0036EBF8, arg4);
        }
    }
    if (D_0036EBF8 != -1) {
        return D_0036EBF0;
    }
    return -1;
}
