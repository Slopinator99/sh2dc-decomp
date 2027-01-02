/* enNSECtrlAutomatic (src/Enemy/en_nse.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"
#include "Enemy/en_types.h"

typedef struct { EnStateFunc f[8]; } TB;
extern TB D_002D3990;
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enNSEAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
s32 enGetMode(void);
void enNSESetAnime(EnLOCAL_DATA *, s32);
void enSleepIn(EnLOCAL_DATA *);
void enNSESoundSigns(EnLOCAL_DATA *);

void enNSECtrlAutomatic(s8 *dp) {
    TB t = D_002D3990;

    enemySetTargetHuman((EnLOCAL_DATA *)dp, 0);
    t.f[dp[2]](dp);
    enNSEAnimeExec((EnLOCAL_DATA *)dp);
    enMoveExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 7) {
        if (enCheckSleepIn((EnLOCAL_DATA *)dp) != 0) {
            if (dp[2] == 6 && enGetMode() == 0) {
                enNSESetAnime((EnLOCAL_DATA *)dp, dp[6] + 0x1A);
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x16C) = 0;
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x164) = 0;
                dp[2] = 7;
                dp[3] = 0;
            } else {
                enSleepIn((EnLOCAL_DATA *)dp);
            }
        } else {
            enNSESoundSigns((EnLOCAL_DATA *)dp);
        }
    }
}
