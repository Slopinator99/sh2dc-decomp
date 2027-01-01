/* CFLAGS: -O2,p --orig-mfc1 */
/* enMKNCtrlChase (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#pragma fast_fptosi on
s32 enCheckDamage(EnLOCAL_DATA *);
void enMKNAnimeSet(EnLOCAL_DATA *, s32);
f32 *func_00145A10(EnLOCAL_DATA *);
void enSetPath(EnLOCAL_DATA *, f32 *, void *);
f32 enMKNGetRotSpeed(void);
void enMoveAngle(f32 *, f32);
f32 enCalcSpeedRate(s8 *, f32, f32 *);
f32 func_0015BDF0(EnLOCAL_DATA *);
void enMKNAutoRecovery(EnLOCAL_DATA *);
s32 func_0015B6E0(EnLOCAL_DATA *);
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
    enSetPath(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
    enMoveAngle(&dp->path.angle, enMKNGetRotSpeed());
    M2C_FIELD((s8 *)dp->scp, f32 *, 0x34) = dp->path.angle;
    p = func_00145A10(dp);
    dp->anim_s = 4096.0f * func_0015BDF0(dp) * enCalcSpeedRate((s8 *)dp->scp + 0x20, M2C_FIELD((s8 *)dp->scp, f32 *, 0x34), p);
    enMKNAutoRecovery(dp);
    r = func_0015B6E0(dp);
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
