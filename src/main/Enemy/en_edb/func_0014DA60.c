/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage(s8 *);
s32 func_001515F0(s8 *);
s32 func_00151A60(s8 *, f32);
s32 enCheckPlayerCondition(s8 *);
s32 enCheckPlayerWeapon(void);
void enInitPath(s8 *, f32);
void func_00151C90(s8 *, s32);
void enMoveAngleToPlayer(s8 *, f32);
f32 enEDBGetWalkSpeed(s8 *);
void shSinCosV_Scale(s8 *, f32, f32);
void enEDBAutoRecovery(s8 *);
void enEDBCtrlApproach(s8 *dp) {
    s32 r;
    s32 v;

    if (enCheckDamage(dp) && func_001515F0(dp)) {
        dp[2] = 7;
        dp[3] = 0;
        return;
    }
    r = func_00151A60(dp, M2C_FIELD(dp, f32 *, 0x24));
    v = enCheckPlayerCondition(dp);
    if (r == 2 && (!(v & 1) || (v & 3) == 3) && enCheckPlayerWeapon()) {
        dp[2] = 5;
        dp[3] = 0;
        return;
    }
    if (M2C_FIELD(dp, f32 *, 0x9C) < 1000.0f) {
        dp[2] = 6;
        dp[3] = 0;
        return;
    }
    if (dp[3] == 0) {
        enInitPath(dp + 0x24, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
        func_00151C90(dp, 2);
        dp[3]++;
    }
    enMoveAngleToPlayer(dp, 0.05235988f);
    shSinCosV_Scale(dp + 0x40, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34), enEDBGetWalkSpeed(dp));
    enEDBAutoRecovery(dp);
}
