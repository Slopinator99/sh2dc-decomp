/* threadVbeMain: a name of ours, the original name is not known */
#include "types.h"

s32 fsSync();
s32 shSyncVEnd();
s32 shSemaSignal();
s32 shSemaWakeAll();
s32 WaitSema();
extern s32 D_00366408;

void threadVbeMain(s32 arg0) {
    s32 var_s0;

    if (arg0 != -1) {
        shSemaSignal(WaitSema());
    }
    shSemaWakeAll(D_00366408);
    var_s0 = 0;
loop_3:
    var_s0 += 1;
    shSyncVEnd(0);
    if ((var_s0 % 300) != 0) {
        goto loop_3;
    }
    fsSync(1, -1);
    goto loop_3;
}
