/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shGetDF(s8 *);
s8 enCalcTimer(s32);
s32 shRandI(void);
void enSoundCall(s32, f32, void *);
void enNSESoundSigns(s8 *dp) {
    s32 r;
    s32 t;
    f32 v;

    t = dp[0xC9] - (s8)shGetDF(dp);
    dp[0xC9] = t;
    if ((s8)t <= 0) {
        dp[0xC9] = enCalcTimer(0x3C);
        do {
            r = (shRandI() >> 20) & 3;
        } while (r == dp[0xC8]);
        dp[0xC8] = r;

        enSoundCall(r + 0x2F47, 0.6f, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
    }
}
