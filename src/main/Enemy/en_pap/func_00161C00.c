/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enPAPSetMoveCount (src/Enemy/en_pap.c, beta debug symbols) */
#include "types.h"

#define M2C_BITWISE(t, e) ((t)(e))
s32 enGetMode();
s32 enSetAnimeCount();
f32 shSway1f(f32, f32);

void enPAPSetMoveCount(s32 arg0) {
    f32 temp_f20;
    f32 h;

    temp_f20 = 10.0f - (0.4f * enGetMode());
    h = 0.5f;
    enSetAnimeCount(arg0, M2C_BITWISE(s32, (temp_f20 + shSway1f(-4.0f, h))) << 0xB);
}
