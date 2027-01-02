/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 enCheckDamage(s8 *);
s32 enEDBCheckDamage(s8 *);
s32 enEDBCheckAttackStart(s8 *, f32);
s32 enCheckPlayerCondition(s8 *);
s32 enCheckPlayerWeapon(void);
void enInitPath(s8 *, f32);
void enEDBSetAnime(s8 *, s32);
void enMoveAngleToPlayer(s8 *, f32);
f32 enEDBGetWalkSpeed(s8 *);
void shSinCosV_Scale(s8 *, f32, f32);
void enEDBAutoRecovery(s8 *);
void enEDBCtrlApproach(s8 *dp) {
    s32 r;
    s32 v;

    if (enCheckDamage(dp) && enEDBCheckDamage(dp)) {
        dp[2] = 7;
        dp[3] = 0;
        return;
    }
    r = enEDBCheckAttackStart(dp, ((EnLOCAL_DATA *)dp)->path.angle);
    v = enCheckPlayerCondition(dp);
    if (r == 2 && (!(v & 1) || (v & 3) == 3) && enCheckPlayerWeapon()) {
        dp[2] = 5;
        dp[3] = 0;
        return;
    }
    if (((EnLOCAL_DATA *)dp)->p_dist < 1000.0f) {
        dp[2] = 6;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        enInitPath(dp + 0x24, ((EnLOCAL_DATA *)dp)->scp->rot.y);
        enEDBSetAnime(dp, 2);
        dp[3]++;
    }
    enMoveAngleToPlayer(dp, 0.05235988f);
    shSinCosV_Scale(dp + 0x40, ((EnLOCAL_DATA *)dp)->scp->rot.y, enEDBGetWalkSpeed(dp));
    enEDBAutoRecovery(dp);
}
