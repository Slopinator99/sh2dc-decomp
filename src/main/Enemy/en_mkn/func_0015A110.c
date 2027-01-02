/* CFLAGS: -O2,p */
/* enMKNCtrlAround (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage(void *);
f32 * enemyGetTargetPos(void *);
f32 enGetPlayerDirection(void *);
float enGetPlayerAngle(void *);
f32 enMoveAngle(f32 *, f32);
s32 enSetPath(void *, f32 *, f32 *);
s32 enMKNUpdateSight(void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAutoRecovery(void *);
f32 enMKNGetMoveSpeed(void *);
float enMKNGetRotSpeed(void);
void enMKNSoundLife(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);
void enMKNCtrlAround(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    f32 temp_f20;
    s32 temp_v0;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 9;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enMKNAnimeSet(arg0, 1);
        enMKNGetMoveSpeed(arg0);
        arg0->slv += 1;
    }
    temp_f20 = enGetPlayerAngle(arg0);
    if (shAngleRegulate(enGetPlayerDirection(arg0) - temp_f20) < 0.0f) {
        temp_f20 += 2.0943952f;
    } else {
        temp_f20 -= 2.0943952f;
    }
    shSinCosV_Scale(temp_f20, 1000.0f, sp30);
    vuAdd(sp30, (s8 *)(enemyGetTargetPos(arg0)), sp30);
    enSetPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos);
    if (fpAbs(arg0->path.dist) < 500.0f) {
        arg0->mlv = 6;
        arg0->slv = 0;
    }
    enMoveAngle((f32 *)&arg0->path.angle, enMKNGetRotSpeed());
    arg0->scp->rot.y = arg0->path.angle;
    enMKNAutoRecovery(arg0);
    temp_v0 = enMKNUpdateSight(arg0);
    if ((temp_v0 == 3) && (arg0->anim_loop != 0)) {
        arg0->mlv = 8;
        arg0->slv = 0;
    } else if (temp_v0 == 2) {
        arg0->mlv = 6;
        arg0->slv = 0;
    } else if ((temp_v0 == 0) && (arg0->p_dist > 3500.0f)) {
        arg0->mlv = 4;
        arg0->slv = 0;
    }
    enMKNSoundLife(arg0);
}
