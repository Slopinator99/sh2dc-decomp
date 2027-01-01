/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage(s8 *);
void enMKNAnimeSet(s8 *, s32);
s32 func_0015B6E0(s8 *);
void enMKNAnimeReset(s8 *, s32);
f32 enMKNGetRotSpeed(void);
void enMoveAngleToPlayer(s8 *, f32);
void enMKNAutoRecovery(s8 *);
void enMKNSoundLife(s8 *);
void enMKNCtrlPrecaution(s8 *dp) {
    s32 r;

    if (enCheckDamage(dp)) {
        dp[2] = 9;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        enMKNAnimeSet(dp, 2);
        dp[3]++;
    }
    r = func_0015B6E0(dp);
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        if (r == 3) {
            dp[2] = 8;
            dp[3] = 0;
        } else if (r == 1 && !(M2C_FIELD(dp, f32 *, 0x9C) <= 350.0f)) {
            dp[2] = 6;
            dp[3] = 0;
        } else if (r == 0) {
            dp[2] = 4;
            dp[3] = 0;
        } else {
            enMKNAnimeReset(dp, 2);
        }
    }
    enMoveAngleToPlayer(dp, enMKNGetRotSpeed());
    enMKNAutoRecovery(dp);
    enMKNSoundLife(dp);
}
