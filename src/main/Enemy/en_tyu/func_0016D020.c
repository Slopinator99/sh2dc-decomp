/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 clCheckHitEyesOnlyWall(void *, void *, void *);
f32 * enemyGetTargetPos(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);

typedef struct { s32 x0; f32 x4; s8 p8[8]; f32 x10[4]; f32 x20[4]; s8 x30[0x10]; } Hit;
extern Hit D_0058B2F0;
void enTYUCheckUnderWall(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    Hit *h = &D_0058B2F0;
    f32 temp_f0;
    s32 temp_v1;
    s8 *temp_s0;
    s8 *temp_v0_2;
    s8 *temp_v1_2;

    {
        SubCharacter *p = arg0->scp;

        shSinCosV_Scale(-p->rot.z, 500.0f, sp50);
    }
    vuSub(sp30, (s8 *)&arg0->scp->pos.x, sp50);
    vuAdd(sp40, (s8 *)&arg0->scp->pos.x, sp50);
    clCheckHitEyesOnlyWall(h, sp30, sp40);
    if (h->x0 == 1) {
        vuNormalize(sp50, h->x20);
        vuScale(sp50, sp50, 50.0f);
        vuSub(sp50, h->x10, sp50);
        arg0->scp->pos.x = sp50[0];
        arg0->scp->pos.z = sp50[2];
        return;
    }
#ifndef VERSION_2001
    vuSub(sp50, (s8 *)arg0->scp + 0x20, (s8 *)arg0->scp + 0xE0);
    temp_v0_2 = (s8 *)&arg0->scp->pos.x;
    vuSub(temp_v0_2, temp_v0_2, sp50);
    temp_f0 = shAngleRegulate(1.0471976f + arg0->path.angle);
    arg0->path.markangle = temp_f0;
    arg0->path.angle = temp_f0;
    temp_v1 = arg0->u.tyu.near_count + 1;
    arg0->u.tyu.near_count = temp_v1;
    if (temp_v1 > 5) {
        temp_s0 = (s8 *)&arg0->scp->pos.x;
        vuSub(sp50, (s8 *)(enemyGetTargetPos(arg0)), temp_s0);
        sp50[3] = 0.0f;
        sp50[1] = 0.0f;
        vuNormalize(sp50, sp50);
        vuScale(sp50, sp50, 50.0f);
        temp_v1_2 = (s8 *)&arg0->scp->pos.x;
        vuAdd(temp_v1_2, temp_v1_2, sp50);
        arg0->u.tyu.near_count = 0;
        arg0->mlv = 7;
        arg0->slv = 0;
        arg0->slv = -1;
    }
#else
    do {
        arg0->mlv = 7;
        arg0->slv = 0;
        arg0->slv = -1;
    } while (0);
#endif
}
