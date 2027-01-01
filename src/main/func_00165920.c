/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enMKNCtrlAutomatic (src/Enemy/en_mkn.c, beta debug symbols, fill) */

typedef void (*FN)(s8 *);
typedef struct { FN f[12]; } TB;
extern TB D_002D43C0;
void func_00144D60(EnLOCAL_DATA *, s32);
void enSCUAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
s32 enGetMode(void);
void func_001697E0(EnLOCAL_DATA *, s32);
s32 func_0014B590(void);
void enSleepIn(EnLOCAL_DATA *);

void func_00165920(s8 *dp) {
    TB t = D_002D43C0;
    s8 *w;
    func_00144D60((EnLOCAL_DATA *)dp, 0);
    t.f[dp[2]](dp);
    enSCUAnimeExec((EnLOCAL_DATA *)dp);
    enMoveExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 11) {
        if (enCheckSleepIn((EnLOCAL_DATA *)dp) != 0) {
            if (dp[2] == 10 && enGetMode() == 0) {
                func_001697E0((EnLOCAL_DATA *)dp, dp[6] + 0x1A);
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
    if (func_0014B590()) {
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
