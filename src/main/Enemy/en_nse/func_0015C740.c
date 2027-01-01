/* CFLAGS: -O1,p */
#include "types.h"

s32 func_00145850();
void enSleepOut(s8 *);
void enSetSize(s8 *, f32, f32, f32, f32);
void enNSECtrlSleep(s8 *dp) {
    f32 a, b, c, d;

    if (func_00145850() != 0) {
        enSleepOut(dp);
        d = c = 750.0f;
        a = 150.0f;
        b = 800.0f;
        enSetSize(dp, a, b, c, d);
    }
}
