/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 enCheckDamage(s8 *);
void enSCUSetAnimeForce(s8 *, s32);
void enInitPath(s8 *, f32);
s32 enSCUCheckAmbushBox(s8 *);
s32 enSCUUpdateSight(s8 *);
s32 enCommunicateTribe(s32, f32 *);
f32 enSCUGetRotSpeed(void);
void enMoveAngleToPlayer(s8 *, f32);
void enSCUAutoRecovery(s8 *);
void enSCUSoundLife(s8 *);
void enSCUCtrlPrecaution(s8 *dp) {
    s32 r;

    if (enCheckDamage(dp)) {
        dp[2] = 8;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        enSCUSetAnimeForce(dp, 2);
        enInitPath(dp + 0x24, ((EnLOCAL_DATA *)dp)->scp->rot.y);
        dp[3]++;
    }
    if (enSCUCheckAmbushBox(dp)) {
        dp[2] = 4;
        dp[3] = 0;
        return;
    }
    r = enSCUUpdateSight(dp);
    if (((EnLOCAL_DATA *)dp)->anim_n == -1) {
        switch (r) {
        case 1:
            if (!(((EnLOCAL_DATA *)dp)->p_dist <= 500.0f)) {
                dp[2] = 2;
                dp[3] = 0;
                return;
            }
            break;
        case 3:
            dp[2] = 7;
            dp[3] = 0;
            return;
        case 0:
            if (!enCommunicateTribe(1, (f32 *)(((s8 *)((EnLOCAL_DATA *)dp)->scp) + 0x20))) {
                dp[2] = 0;
                dp[3] = 0;
                return;
            }
            break;
        }
        enSCUSetAnimeForce(dp, 2);
    }
    enMoveAngleToPlayer(dp, enSCUGetRotSpeed());
    enSCUAutoRecovery(dp);
    enSCUSoundLife(dp);
}
