/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enNSESoundAttackVoice (src/Enemy/en_nse.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

void enSoundCall(s32, f32, s32);
f32 shRandF();

void enNSESoundAttackVoice(EnLOCAL_DATA *arg0) {
    s32 n = 6.0f * shRandF();
    f32 v = 1.0f;
    enSoundCall(n + 0x2F4B, v, *(s32 *)&arg0->scp + 0x20);
}
