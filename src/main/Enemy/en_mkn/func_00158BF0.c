/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#pragma fast_fptosi on
void enMKNAnimeSet(s8 *, s32);
void enFlagSetNoDamage(s8 *);
void enFlagSetDead(s8 *);
void enFlagSetMoved(s8 *);
void enFlagResetDead(s8 *);
void enSetNewSize(s8 *, f32, f32, f32, f32);
f32 shRandF(void);
void enSoundCall(f32, s32, s8 *);
s32 enGetPlace(void);
void enResetDamage(s8 *);
void enFlagResetNoDamage(s8 *);
void enMKNCtrlMannequin2(s8 *dp) {
    s32 k;

    switch (dp[3]) {
    case 0:
        enMKNAnimeSet(dp, 0x1B);
        enFlagSetNoDamage(dp);
        enFlagSetDead(dp);
        dp[3]++;
        break;
    case 1:
        if (dp[4] == 7) {
            enFlagSetMoved(dp);
            enMKNAnimeSet(dp, 0x17);
            enFlagResetDead(dp);
            enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
            k = 4.0f * shRandF();
            enSoundCall(1.0f, k + 0x30D9, M2C_FIELD(dp, s8 **, 0x20) + 0x20);
            switch (enGetPlace()) {
            case 0:
                dp[4] = 1;
                break;
            default:
                dp[4] = 4;
                break;
            }
            dp[3]++;
        }
        break;
    case 2:
        if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
            enResetDamage(dp);
            enFlagResetNoDamage(dp);
            dp[2] = 5;
            dp[3] = 0;
        }
        break;
    }
}
