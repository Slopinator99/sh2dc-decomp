/* CFLAGS: -O2,p */
/* enTYUCtrlChase (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *);
void enTYUSetAnime(EnLOCAL_DATA *, s32);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
void enInitPath(f32 *, f32);
void enFlagSetRotFloor(EnLOCAL_DATA *);
f32 *enemyGetTargetPos(EnLOCAL_DATA *);
void enSetPath(EnLOCAL_DATA *, f32 *, void *);
void enMoveAngle(f32 *, f32);
f32 enCalcSpeedRate(s8 *, f32, f32 *);
f32 enTYUGetSpeed(void);
void shSinCosV_Scale(u128 *, f32, f32);
s32 enTYUCanSeePlayer(EnLOCAL_DATA *);
s32 enCheckFinishedByHuman(EnLOCAL_DATA *);
void enTYUCheckNearPlayer(EnLOCAL_DATA *);
void enTYUSoundMove(EnLOCAL_DATA *);
void enTYUCheckWall(EnLOCAL_DATA *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x34];
    /* 0x34 */ f32 x34;
} Unk16AF00;
void enTYUCtrlChase(EnLOCAL_DATA *dp) {
    s8 *b = (s8 *)dp;
    f32 t;
    f32 a;
    s32 r;

    if (enCheckDamage(dp)) {
        b[2] = 7;
        b[3] = 0;
        return;
    }
    if (b[3] == 0) {
        enTYUSetAnime(dp, 1);
        enInitPath(&dp->path.angle, enGetPlayerDirection(dp));
        enFlagSetRotFloor(dp);
        b[3]++;
    }
    enSetPath(dp, enemyGetTargetPos(dp), (s8 *)dp->scp + 0x20);
    enMoveAngle(&dp->path.angle, 0.08726646f);
    t = enTYUGetSpeed() * enCalcSpeedRate((s8 *)dp->scp + 0x20, dp->path.angle, enemyGetTargetPos(dp));
    a = dp->path.angle;
    ((Unk16AF00 *)dp->scp)->x34 = a;
    shSinCosV_Scale((u128 *)&dp->vec, a, t);
    r = enTYUCanSeePlayer(dp);
    if (r == 2) {
        b[2] = 6;
        b[3] = 0;
    } else if (r == 0) {
        b[2] = 0;
        b[3] = 0;
        asm { nop }
    }
    if (enCheckFinishedByHuman(dp) && dp->p_dist < 300.0f) {
        (*(u128 *)&dp->vec) = 0;
    }
    enTYUCheckNearPlayer(dp);
    enTYUSoundMove(dp);
    enTYUCheckWall(dp);
}
