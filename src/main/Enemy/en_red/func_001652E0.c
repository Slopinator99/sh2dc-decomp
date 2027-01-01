/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
s32 enGetMode();
s32 enSetAnimeCount();
f32 shSway1f(f32, f32);

void enREDSetMoveCount(s32 arg0) {
    f32 temp_f20;

    temp_f20 = 6.0f - (0.2f * enGetMode());
    enSetAnimeCount(arg0, M2C_BITWISE(s32, (temp_f20 + shSway1f(-2.0f, 0.5f))) << 0xB);
}
