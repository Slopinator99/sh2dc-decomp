/* CFLAGS: -O2,p */
/* enPAPMoveAngle (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

void enMoveAngle(f32 *, f32);
f32 enCheckPath(void *, f32 *, f32 *);
float enPAPGetRotSpeed(void);
f32 enPAPGetTurnSpeed(void *);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
void shSinCosV_Scale(f32 *, f32, f32);
void enPAPMoveAngle(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    f32 temp_f20;
    f32 var_f20;
    f32 var_f21;

    if (arg0->anim != 0x1E) {
        var_f21 = enPAPGetRotSpeed();
        var_f20 = arg0->path.markangle;
        shSinCosV_Scale(sp30, var_f20, 300.0f + arg0->size);
        vuAdd(sp30, (s8 *)arg0->scp + 0x20, sp30);
        shSinCosV_Scale(sp40, 1.5707964f + var_f20, arg0->size);
        vuAdd(sp50, sp30, sp40);
        if (!(enCheckPath(arg0, sp50, (f32 *)(s8 *)&arg0->scp->pos) < 0.0f)) {
            var_f20 -= var_f21;
        }
        vuSub(sp50, sp30, sp40);
        if (!(enCheckPath(arg0, sp50, (f32 *)(s8 *)&arg0->scp->pos) < 0.0f)) {
            var_f20 += var_f21;
        }
        arg0->path.markangle = shAngleRegulate(var_f20);
    } else {
        temp_f20 = shSinF(((3.1415927f * arg0->anim_n) / 2400.0f) / 30.0f);
        {
            f32 v = enPAPGetTurnSpeed(arg0);
            var_f21 = v * temp_f20;
        }
    }
    enMoveAngle((f32 *)&arg0->path.angle, var_f21);
    arg0->scp->rot.y = arg0->path.angle;
}
