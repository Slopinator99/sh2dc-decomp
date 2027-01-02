/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 enCheckDamage(EnLOCAL_DATA *);
void enMKNAnimeSet(EnLOCAL_DATA *, s32);
s32 enMKNCanSeePlayer(EnLOCAL_DATA *);
void enMKNAnimeReset(EnLOCAL_DATA *, s32);
f32 enMKNGetRotSpeed(void);
void enMoveAngleToPlayer(EnLOCAL_DATA *, f32);
void enMKNAutoRecovery(EnLOCAL_DATA *);
void enMKNSoundLife(EnLOCAL_DATA *);
void enMKNCtrlPrecaution(s8 *dp) {
    s32 r;

    if (enCheckDamage((EnLOCAL_DATA *)dp)) {
        dp[2] = 9;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        enMKNAnimeSet((EnLOCAL_DATA *)dp, 2);
        dp[3]++;
    }
    r = enMKNCanSeePlayer((EnLOCAL_DATA *)dp);
    if (((EnLOCAL_DATA *)dp)->anim_n == -1) {
        if (r == 3) {
            dp[2] = 8;
            dp[3] = 0;
        } else if (r == 1 && !(((EnLOCAL_DATA *)dp)->p_dist <= 350.0f)) {
            dp[2] = 6;
            dp[3] = 0;
        } else if (r == 0) {
            dp[2] = 4;
            dp[3] = 0;
        } else {
            enMKNAnimeReset((EnLOCAL_DATA *)dp, 2);
        }
    }
    enMoveAngleToPlayer((EnLOCAL_DATA *)dp, enMKNGetRotSpeed());
    enMKNAutoRecovery((EnLOCAL_DATA *)dp);
    enMKNSoundLife((EnLOCAL_DATA *)dp);
}
