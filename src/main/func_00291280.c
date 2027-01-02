/* CFLAGS: -O2,p */
/* vbeStartLoop: a name of ours, the original name is not known */
#include "types.h"

s32 shSyncVEnd();
s32 shSemaSignal();
s32 shSemaWakeAll();
s32 shSdVSync();
s32 WaitSema();
extern s32 D_003AC808;

void vbeStartLoop(s32 arg0) {
    s32 i;
    if (arg0 != -1) {
        shSemaSignal(WaitSema());
    }
    shSemaWakeAll(D_003AC808);
    i = 0;
    while (1) {
        i++;
        shSyncVEnd(0);
        shSdVSync();
    }
}
