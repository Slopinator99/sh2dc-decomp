/* CFLAGS: -O2,p */
/* enTYUCtrlOnCeiling (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
void enTYUCheckWall(void *);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shRandF(void);
void enTYUCtrlOnCeiling(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    f32 temp_f0;
    f32 temp_f12;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 7;
        arg0->slv = 0;
        arg0->slv = -1;
        return;
    }
    if (arg0->slv == 0) {
        arg0->flag |= 0x42;
        (*(s32 *)&arg0->trx) = 0;
        (*(s32 *)&arg0->scp->rot.x) = 0;
        (*(s32 *)&arg0->trz) = 0x40490FDB;
        (*(s32 *)&arg0->scp->rot.z) = 0x40490FDB;
        enInitPath(arg0->scp->rot.y, (f32 *)&arg0->path.angle);
        arg0->slv += 1;
    }
    if (shRandF() < 0.01f) {
        arg0->path.angle = shAngleRegulate(arg0->path.angle + ((3.1415927f * shRandF()) / 3.0f));
    }
    shSinCosV_Scale(sp20, arg0->path.angle, 500.0f);
    vuAdd(sp20, (s8 *)arg0->scp + 0x20, sp20);
    enSetPath(arg0, sp20, (f32 *)(s8 *)&arg0->scp->pos);
    enMoveAngle(0.08726646f, (f32 *)&arg0->path.angle);
    temp_f0 = enTYUGetSpeed();
    temp_f12 = arg0->path.angle;
    arg0->scp->rot.y = temp_f12;
    shSinCosV_Scale((f32 *)(s8 *)&arg0->vec, temp_f12, temp_f0);
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
