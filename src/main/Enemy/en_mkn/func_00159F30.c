/* CFLAGS: -O2,p --orig-mfc1 */
/* enMKNCtrlChase (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"

#pragma fast_fptosi on
s32 enCheckDamage(EnLOCAL_DATA *);
void enMKNAnimeSet(EnLOCAL_DATA *, s32);
f32 *enemyGetTargetPos(EnLOCAL_DATA *);
void enSetPath(EnLOCAL_DATA *, f32 *, void *);
f32 enMKNGetRotSpeed(void);
void enMoveAngle(EnPATH_DATA *, f32);
f32 enCalcSpeedRate(s8 *, f32, f32 *);
f32 enMKNGetMoveSpeed(EnLOCAL_DATA *);
void enMKNAutoRecovery(EnLOCAL_DATA *);
s32 enMKNUpdateSight(EnLOCAL_DATA *);
s32 enGetMode(void);
void enMKNSoundLife(EnLOCAL_DATA *);
void enMKNCtrlChase(EnLOCAL_DATA *dp) {
    s8 *b = (s8 *)dp;
    f32 s;
    s32 r;
    f32 *p;

    if (enCheckDamage(dp)) {
        b[2] = 9;
        b[3] = 0;
        return;
    }
    if (b[3] == 0) {
        enMKNAnimeSet(dp, 1);
        b[3]++;
    }
    enSetPath(dp, enemyGetTargetPos(dp), (s8 *)dp->scp + 0x20);
    enMoveAngle((EnPATH_DATA *)&dp->path.angle, enMKNGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    p = enemyGetTargetPos(dp);
    dp->anim_s = 4096.0f * enMKNGetMoveSpeed(dp) * enCalcSpeedRate((s8 *)dp->scp + 0x20, dp->scp->rot.y, p);
    enMKNAutoRecovery(dp);
    r = enMKNUpdateSight(dp);
    if (r == 3 && ((u8 *)b)[0xA]) {
        b[2] = 8;
        b[3] = 0;
    } else if (r == 0) {
        if (b[4] > 1 || enGetMode() <= 1) {
            b[2] = 4;
            b[3] = 0;
        } else {
            b[2] = 7;
            b[3] = 0;
        }
    } else if (r == 2) {
        b[2] = 5;
        b[3] = 0;
        /* stray nop: mwcc_post (--orig-mfc1) removes one pad nop after dropping the mfc1 hazard nop */
#ifndef VERSION_2001
        asm { nop }
        asm { nop }
#endif
    }
    enMKNSoundLife(dp);
}
