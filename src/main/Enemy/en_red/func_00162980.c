/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enREDCtrlChase (src/Enemy/en_red.c, beta debug symbols, align) */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;


s32 enCheckDamage();
s32 enREDSetDamage(EnLOCAL_DATA *);
s32 enCheckSpray(EnLOCAL_DATA *);
void enREDAnimeSet(EnLOCAL_DATA *, s32);
void enInitPath(f32 *, f32);
f32 *func_00145A10(EnLOCAL_DATA *);
void enSetPath(EnLOCAL_DATA *, f32 *, void *);
f32 enREDGetRotSpeed(void);
void enMoveAngle(f32 *, f32);
f32 enCalcSpeedRate(f32 *, f32, f32 *);
f32 enREDGetWalkSpeed(EnLOCAL_DATA *);
s32 enREDCanSeePlayer(EnLOCAL_DATA *);
void enREDSoundLife(EnLOCAL_DATA *);

static inline s32 ftoi(register f32 x) {
    register s32 r;

    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}

void enREDCtrlChase(EnLOCAL_DATA *dp) {
    s32 see;
    f32 *target;

    if (enCheckDamage()) {
        if (enREDSetDamage(dp)) {
            dp->mlv = 7;
            dp->slv = 0;
            return;
        }
        if (enCheckSpray(dp)) {
            dp->mlv = 6;
            dp->slv = 0;
            return;
        }
    }
    if (dp->slv == 0) {
        enREDAnimeSet(dp, 1);
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        dp->slv++;
    }
    enSetPath(dp, func_00145A10(dp), (void *)&dp->scp->pos.x);
    enMoveAngle(&dp->path.angle, enREDGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    target = func_00145A10(dp);
    dp->anim_s = ftoi(4096.0f * enREDGetWalkSpeed(dp) * enCalcSpeedRate(&dp->scp->pos.x, dp->scp->rot.y, target));
    see = enREDCanSeePlayer(dp);
    if (see == 5) {
        dp->mlv = 5;
        dp->slv = 0;
    } else if (see >= 2) {
        dp->mlv = 4;
        dp->slv = 0;
    } else if (see == 0 && dp->sslv != 2) {
        dp->mlv = 0;
        dp->slv = 0;
    } else if (dp->sslv == 2 && !(func_00145A10(dp)[2] <= -99300.0f)) {
        dp->mlv = 3;
        dp->slv = 0;
    } else if (dp->sslv == 2 && !(dp->scp->pos.z <= -99400.0f) && func_00145A10(dp)[2] < -99400.0f) {
        dp->mlv = 3;
        dp->slv = 0;
        dp->slv = 5;
#ifndef VERSION_2001
        /* contrived: only this gives the original's padding nop before the join label */
        asm { nop }
#endif
    }
    enREDSoundLife(dp);
}
