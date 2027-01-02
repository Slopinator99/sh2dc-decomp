/* CFLAGS: -O2,p --orig-mfc1 */
/* enBOSBreath: a name of ours, the original name is not known */
#include "types.h"

#pragma fast_fptosi on
typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF6 - 0x24]; s16 tm; } En;
s32 shGetDF(En *);
s32 enCalcTimer(s32);
f32 shSway1f(f32, f32);
void enSoundCall(s32, f32, void *);
void enBOSBreath(En *dp) {
    s32 t;
    s32 k;

    t = dp->tm - (s16)shGetDF(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        k = shSway1f(-enCalcTimer(0x5A), 1.0f);
        t = enCalcTimer(0xF0);
        dp->tm = t + k;
        enSoundCall(0x4277, 0.3f, dp->sc + 0x20);
    }
}
