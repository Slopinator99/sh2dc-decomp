/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); s32 enNSEUpdateSight(EnLOCAL_DATA *); void enNSESetAnime(EnLOCAL_DATA *, s32); void enSetTimer(EnLOCAL_DATA *, s32); void *enemyGetTargetPos(EnLOCAL_DATA *); void enSetPath(EnLOCAL_DATA *, void *, void *); f32 enCalcSpeedRate(void *, f32, void *);
f32 enNSEGetMoveSpeed(EnLOCAL_DATA *); f32 enNSEGetRotSpeed(void); void enMoveAngle(f32 *, f32); void enNSEAutoRecovery(EnLOCAL_DATA *);
void enNSECtrlChase(EnLOCAL_DATA *dp) {
    s32 t;
    f32 d;
    if (enCheckDamage(dp)) {
        enSetSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->mlv = 4;
        dp->slv = 0;
        return;
    }
    t = enNSEUpdateSight(dp);
    if (t >= 3) {
        dp->mlv = 3;
        dp->slv = 0;
        return;
    }
    if (t == 0) {
        dp->mlv = 0;
        dp->slv = 0;
        return;
    }
    switch (dp->slv) {
    case 0:
        enNSESetAnime(dp, 1);
        enSetTimer(dp, 300);
        dp->u.nse.speed = dp->u.nse.tspeed = 1.0f;
        dp->slv++;
    case 1:
        enSetPath(dp, enemyGetTargetPos(dp), (s8 *)dp->scp + 0x20);
        dp->u.nse.tspeed = enCalcSpeedRate((s8 *)dp->scp + 0x20, dp->path.angle, enemyGetTargetPos(dp));
        break;
    }
    if (dp->anim == 1) {
        d = dp->u.nse.tspeed - dp->u.nse.speed;
        if (d < -0.01f) {
            d = -0.01f;
        }
        if (d > 0.01f) {
            d = 0.01f;
        }
        dp->u.nse.speed += d;
        dp->anim_s = (s32)(4096.0f * dp->u.nse.speed * enNSEGetMoveSpeed(dp));
    }
    enMoveAngle(&dp->path.angle, enNSEGetRotSpeed());
    dp->scp->rot.y = dp->path.angle;
    enNSEAutoRecovery(dp);
}
