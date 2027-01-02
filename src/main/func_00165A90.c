/* enSCUCtrlSleep: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "enemy_work.h"

s32 enCheckSleepOut();
s32 enSleepOut();
s32 enFlagResetMoved();
s32 enFlagResetLieDown();
f32 shRandF();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xE8];
    /* 0xE8 */ f32 wake_timer;
} EnScuLocal;
void enSCUCtrlSleep(EnLOCAL_DATA *arg0) {
    if (enCheckSleepOut() != 0) {
        enSleepOut(arg0);
        enFlagResetLieDown(arg0);
        ((EnScuLocal *)arg0)->wake_timer = 3.0f + (10.0f * shRandF());
        arg0->flag = arg0->flag & ~0x200;
        arg0->kind2 = 3;
        if (arg0->sslv & 8) {
            enFlagResetMoved(arg0);
        }
    }
}
