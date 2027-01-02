/* CFLAGS: -O1,p */
/* enTY3Voice: a name of ours, the original name is not known */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"

s32 enCalcTimer();
void enSoundCall(s32, f32, s32);
f32 shRandF();
f32 shSway1f(f32, f32);

void enTY3Voice(EnLOCAL_DATA *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->xAC;
    if (temp_v1 > 0) {
        arg0->xAC = temp_v1 - 1;
        return;
    }
    if (shRandF() < 0.1f) {
        enSoundCall(0x4274, 1.0f, *(s32 *)&arg0->scp + 0x20);
        arg0->xAC = enCalcTimer(0x78);
    } else {
        enSoundCall(0x4273, 1.0f, *(s32 *)&arg0->scp + 0x20);
        arg0->xAC = enCalcTimer(0x18);
    }
    arg0->xAC = arg0->xAC + (s32)shSway1f(0.2f * -arg0->xAC, 0.1f);
}
