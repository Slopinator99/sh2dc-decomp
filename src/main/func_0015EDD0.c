/* CFLAGS: -O1,p */
/* enPAPCheckWakeUp: a name of ours, the original name is not known */
#include "types.h"

s32 enemyCheckWakeUp();
void enSleepOut(s8 *);
void enSetSize(s8 *, f32, f32, f32, f32);
void enPAPCheckWakeUp(s8 *dp) {
    f32 a, b, c, d;

    if (enemyCheckWakeUp() != 0) {
        enSleepOut(dp);
        d = b = 650.0f;
        a = 400.0f;
        c = 600.0f;
        enSetSize(dp, a, b, c, d);
        dp[2] = 1;
        dp[3] = 0;
    }
}
