/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
/* enREDCtrlChase (src/Enemy/en_red.c, beta debug symbols, align) */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[4];
    f32 rot_y;
} SubCharacter;
typedef struct {
    s8 x0[2];
    s8 state;
    s8 step;
    s8 x4;
    s8 pad5[7];
    s16 xC;
    s8 padE[0x12];
    SubCharacter *scp;
    f32 angle;
} EnLOCAL_DATA;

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
            dp->state = 7;
            dp->step = 0;
            return;
        }
        if (enCheckSpray(dp)) {
            dp->state = 6;
            dp->step = 0;
            return;
        }
    }
    if (dp->step == 0) {
        enREDAnimeSet(dp, 1);
        enInitPath(&dp->angle, dp->scp->rot_y);
        dp->step++;
    }
    enSetPath(dp, func_00145A10(dp), (void *)dp->scp->pos);
    enMoveAngle(&dp->angle, enREDGetRotSpeed());
    dp->scp->rot_y = dp->angle;
    target = func_00145A10(dp);
    dp->xC = ftoi(4096.0f * enREDGetWalkSpeed(dp) * enCalcSpeedRate(dp->scp->pos, dp->scp->rot_y, target));
    see = enREDCanSeePlayer(dp);
    if (see == 5) {
        dp->state = 5;
        dp->step = 0;
    } else if (see >= 2) {
        dp->state = 4;
        dp->step = 0;
    } else if (see == 0 && dp->x4 != 2) {
        dp->state = 0;
        dp->step = 0;
    } else if (dp->x4 == 2 && !(func_00145A10(dp)[2] <= -99300.0f)) {
        dp->state = 3;
        dp->step = 0;
    } else if (dp->x4 == 2 && !(dp->scp->pos[2] <= -99400.0f) && func_00145A10(dp)[2] < -99400.0f) {
        dp->state = 3;
        dp->step = 0;
        dp->step = 5;
#ifndef VERSION_2001
        /* contrived: only this gives the original's padding nop before the join label */
        asm { nop }
#endif
    }
    enREDSoundLife(dp);
}
