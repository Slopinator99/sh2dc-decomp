/* CFLAGS: -O2,p */
/* enSCUCtrlAutomatic: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_types.h"
/* enMKNCtrlAutomatic (src/Enemy/en_mkn.c, beta debug symbols, fill) */

typedef struct { EnStateFunc f[12]; } TB;
extern TB D_002D43C0;
void enSetBattleTarget(EnLOCAL_DATA *, s32);
void enSCUAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
s32 enGetMode(void);
void enSCUAnimeSet(EnLOCAL_DATA *, s32);
s32 enemyIsInRoomCC(void);
void enSleepIn(EnLOCAL_DATA *);

void enSCUCtrlAutomatic(s8 *dp) {
    TB t = D_002D43C0;
    s8 *w;
    enSetBattleTarget((EnLOCAL_DATA *)dp, 0);
    t.f[dp[2]](dp);
    enSCUAnimeExec((EnLOCAL_DATA *)dp);
    enMoveExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 11) {
        if (enCheckSleepIn((EnLOCAL_DATA *)dp) != 0) {
            if (dp[2] == 10 && enGetMode() == 0) {
                enSCUAnimeSet((EnLOCAL_DATA *)dp, dp[6] + 0x1A);
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x16C) = 0;
                *(s32 *)((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x164) = 0;
                dp[2] = 11;
                dp[3] = 0;
            } else {
                enSleepIn((EnLOCAL_DATA *)dp);
            }
        }
    }
#ifndef VERSION_2001
    if (enemyIsInRoomCC()) {
        w = (s8 *)(((EnLOCAL_DATA *)dp)->scp);
        if (((SubCharacter *)w)->battle.status & 0x400) {
            float *z = (float *)(w + 0x20) + 2;
            if (!(((SubCharacter *)w)->pos.z <= -59600.0f)) {
                *z = -59600.0f;
            }
        }
    }
#endif
}
