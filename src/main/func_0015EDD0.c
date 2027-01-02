/* CFLAGS: -O1,p */
/* enPAPCtrlSleep: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 enCheckSleepOut();
void enSleepOut(s8 *);
void enSetSize(s8 *, f32, f32, f32, f32);
void enPAPCtrlSleep(s8 *dp) {
    f32 a, b, c, d;

    if (enCheckSleepOut() != 0) {
        enSleepOut(dp);
        d = b = 650.0f;
        a = 400.0f;
        c = 600.0f;
        enSetSize(dp, a, b, c, d);
        dp[2] = 1;
        dp[3] = 0;
    }
}
