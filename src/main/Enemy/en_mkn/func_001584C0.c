/* enMKNCtrlAutomatic (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"
#include "Enemy/en_types.h"

typedef struct { EnStateFunc f[13]; } TB;
extern TB D_002D3780;
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enMKNAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
s32 enGetMode(void);
void enMKNAnimeSet(EnLOCAL_DATA *, s32);
void enSleepIn(EnLOCAL_DATA *);

void enMKNCtrlAutomatic(s8 *dp) {
    TB t = D_002D3780;

    enemySetTargetHuman((EnLOCAL_DATA *)dp, 0);
    t.f[dp[2]](dp);
    enMKNAnimeExec((EnLOCAL_DATA *)dp);
    enMoveExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 12) {
        if (enCheckSleepIn((EnLOCAL_DATA *)dp) != 0) {
            if (dp[2] == 11 && enGetMode() == 0) {
                enMKNAnimeSet((EnLOCAL_DATA *)dp, dp[6] + 0x1A);
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x16C) = 0;
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x164) = 0;
                dp[2] = 12;
                dp[3] = 0;
            } else {
                enSleepIn((EnLOCAL_DATA *)dp);
            }
        }
    }
}
