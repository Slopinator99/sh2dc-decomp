/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shGetDF(s8 *);
s8 enCalcTimer(s32);
s32 shRandI(void);
void enSoundCall(s32, f32, void *);
void enPAPSoundSigns(s8 *dp) {
    s32 r;
    s32 t;
    f32 v;

    t = dp[0xD3] - (s8)shGetDF(dp);
    dp[0xD3] = t;
    if ((s8)t <= 0) {
        dp[0xD3] = enCalcTimer(0x78);
        do {
            r = (shRandI() >> 20) & 7;
        } while (r == dp[0xD2]);
        dp[0xD2] = r;

        enSoundCall(r + 0x4781, 0.4f, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    }
}
