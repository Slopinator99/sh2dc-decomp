/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"

void enSoundCall(s32, f32, s32);
f32 shRandF();

void enNSESoundVoice(EnLOCAL_DATA *arg0) {
    s32 n = 4.0f * shRandF();
    f32 v = 0.7f;
    enSoundCall(n + 0x2F4D, v, *(s32 *)&arg0->scp + 0x20);
}
