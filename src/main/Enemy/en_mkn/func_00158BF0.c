/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"

#pragma fast_fptosi on
void enMKNAnimeSet(EnLOCAL_DATA *, s32);
void enFlagSetNoDamage(EnLOCAL_DATA *);
void enFlagSetDead(EnLOCAL_DATA *);
void enFlagSetMoved(EnLOCAL_DATA *);
void enFlagResetDead(EnLOCAL_DATA *);
void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32);
f32 shRandF(void);
void enSoundCall(f32, s32, s8 *);
s32 enGetPlace(void);
void enResetDamage(EnLOCAL_DATA *);
void enFlagResetNoDamage(EnLOCAL_DATA *);
void enMKNCtrlMannequin2(s8 *dp) {
    s32 k;

    switch (dp[3]) {
    case 0:
        enMKNAnimeSet((EnLOCAL_DATA *)dp, 0x1B);
        enFlagSetNoDamage((EnLOCAL_DATA *)dp);
        enFlagSetDead((EnLOCAL_DATA *)dp);
        dp[3]++;
        break;
    case 1:
        if (dp[4] == 7) {
            enFlagSetMoved((EnLOCAL_DATA *)dp);
            enMKNAnimeSet((EnLOCAL_DATA *)dp, 0x17);
            enFlagResetDead((EnLOCAL_DATA *)dp);
            enSetNewSize((EnLOCAL_DATA *)dp, 150.0f, 800.0f, 750.0f, 750.0f);
            k = 4.0f * shRandF();
            enSoundCall(1.0f, k + 0x30D9, (s8 *)((EnLOCAL_DATA *)dp)->scp + 0x20);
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
        if (((EnLOCAL_DATA *)dp)->anim_n == -1) {
            enResetDamage((EnLOCAL_DATA *)dp);
            enFlagResetNoDamage((EnLOCAL_DATA *)dp);
            dp[2] = 5;
            dp[3] = 0;
        }
        break;
    }
}
