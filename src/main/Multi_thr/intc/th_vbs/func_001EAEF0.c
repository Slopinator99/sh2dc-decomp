/* ThreadVbs (src/Multi_thr/intc/th_vbs.c, beta debug symbols, exact) */
#include "types.h"

s32 Vcallback_test();
s32 shSyncVStart();
s32 func_001E9DF0();
s32 func_001EA040();
s32 shMtIncVStartCount();
s32 dbFlowCheck();
s32 dbFlowCheckSleepTime();
s32 func_002A8F10();
s32 func_002A9060();
extern s32 D_0036EBF0;
extern s64 D_011812D8;

void ThreadVbs(s32 arg0) {
    if (arg0 != -1) {
        func_001E9DF0(func_002A9060());
    }
    func_001EA040(D_0036EBF0);
    D_011812D8 = 0;
loop_3:
    shSyncVStart(0);
    shMtIncVStartCount();
    dbFlowCheckSleepTime(dbFlowCheck());
    Vcallback_test(func_002A8F10());
    goto loop_3;
}
