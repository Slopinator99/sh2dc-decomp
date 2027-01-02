/* enSCUCheckWakeUp: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"

s32 enemyCheckWakeUp();
s32 enSleepOut();
s32 enFlagResetMoved();
s32 enFlagResetLieDown();
f32 shRandF();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xE8];
    /* 0xE8 */ f32 xE8;
} Unk165A90;
void enSCUCheckWakeUp(EnLOCAL_DATA *arg0) {
    if (enemyCheckWakeUp() != 0) {
        enSleepOut(arg0);
        enFlagResetLieDown(arg0);
        ((Unk165A90 *)arg0)->xE8 = 3.0f + (10.0f * shRandF());
        arg0->flag = arg0->flag & ~0x200;
        arg0->kind2 = 3;
        if (arg0->sslv & 8) {
            enFlagResetMoved(arg0);
        }
    }
}
