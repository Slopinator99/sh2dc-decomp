/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage(s8 *);
void func_001698E0(s8 *, s32);
void enInitPath(s8 *, f32);
s32 func_001693F0(s8 *);
s32 func_001693A0(s8 *);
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
        func_001698E0(dp, 2);
        enInitPath(dp + 0x24, M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
        dp[3]++;
    }
    if (func_001693F0(dp)) {
        dp[2] = 4;
        dp[3] = 0;
        return;
    }
    r = func_001693A0(dp);
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        switch (r) {
        case 1:
            if (!(M2C_FIELD(dp, f32 *, 0x9C) <= 500.0f)) {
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
            if (!enCommunicateTribe(1, (f32 *)(M2C_FIELD(dp, s8 **, 0x20) + 0x20))) {
                dp[2] = 0;
                dp[3] = 0;
                return;
            }
            break;
        }
        func_001698E0(dp, 2);
    }
    enMoveAngleToPlayer(dp, enSCUGetRotSpeed());
    enSCUAutoRecovery(dp);
    enSCUSoundLife(dp);
}
