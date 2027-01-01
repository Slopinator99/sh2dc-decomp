/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
/* enNSESoundAttackVoice (src/Enemy/en_nse.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enSoundCall(s32, f32, s32);
f32 shRandF();

void enNSESoundAttackVoice(s8 *arg0) {
    s32 n = 6.0f * shRandF();
    f32 v = 1.0f;
    enSoundCall(n + 0x2F4B, v, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
}
