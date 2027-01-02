/* CFLAGS: -O2,p */
/* enBOSVoice: a name of ours, the original name is not known */
#include "types.h"

typedef struct { s8 pad[0x20]; s8 *sc; s8 pad24[0xF4 - 0x24]; s8 last; s8 pad5; s16 tm; } En;
s32 shGetDF(En *);
s32 enCalcTimer(s32);
s32 shRandI(void);
void enSoundCall(s32, f32, void *);
void enSoundCall3D(s32, f32, void *);
void enBOSVoice(En *dp) {
    s32 t;
    s32 r;

    t = dp->tm - (s16)shGetDF(dp);
    dp->tm = t;
    if ((s16)t <= 0) {
        dp->tm = enCalcTimer(0x3C);
        do {
            r = (shRandI() >> 20) & 3;
        } while (r == dp->last);
        dp->last = r;
        if (r != 0) {
            enSoundCall(r + 0x49AE, 0.4f, dp->sc + 0x20);
        } else {
            enSoundCall3D(0x49AE, 0.4f, dp->sc + 0x20);
        }
    }
}
