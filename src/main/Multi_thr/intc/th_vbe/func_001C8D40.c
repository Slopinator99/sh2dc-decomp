/* ThreadVbeStart (src/Multi_thr/intc/th_vbe.c, beta debug symbols, exact) */
#include "types.h"

s32 shThreadCreate();
s32 shSemaCreate();
s32 StartThread();
extern s32 D_00366408;
extern s32 D_00366410;
extern s32 threadVbeMain;

s32 ThreadVbeStart(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_00366408 == -1) {
        D_00366408 = shSemaCreate(0, 0x100, 0);
    }
    if ((D_00366408 != -1) && (D_00366410 == -1)) {
        D_00366410 = shThreadCreate(&threadVbeMain, arg0, arg1, arg2, arg3);
        if (D_00366410 != -1) {
            StartThread(D_00366410, arg4);
        }
    }
    if (D_00366410 != -1) {
        return D_00366408;
    }
    return -1;
}
