/* threadVbeLoopStart: a name of ours, the original name is not known */
/* ThreadVbeStart (src/Multi_thr/intc/th_vbe.c, beta debug symbols, exact) */
#include "types.h"

s32 shThreadCreate();
s32 shSemaCreate();
s32 StartThread();
extern s32 D_003AC808;
extern s32 D_003AC810;
extern s32 vbeStartLoop;

s32 threadVbeLoopStart(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v0;

    if (D_003AC808 == -1) {
        D_003AC808 = shSemaCreate(0, 0x100, 0);
    }
    if ((D_003AC808 != -1) && (D_003AC810 == -1)) {
        D_003AC810 = shThreadCreate(&vbeStartLoop, arg0, arg1, arg2, arg3);
        if (D_003AC810 != -1) {
            StartThread(D_003AC810, arg4);
        }
    }
    if (D_003AC810 != -1) {
        return D_003AC808;
    }
    return -1;
}
