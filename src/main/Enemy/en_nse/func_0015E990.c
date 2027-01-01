/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enSoundCall(s32, f32, s32);
f32 shRandF();

void enNSESoundVoice(s8 *arg0) {
    s32 n = 4.0f * shRandF();
    f32 v = 0.7f;
    enSoundCall(n + 0x2F4D, v, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
}
