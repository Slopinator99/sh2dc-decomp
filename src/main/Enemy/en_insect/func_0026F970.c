/* CFLAGS: -O2,p */
/* enSetInsect (src/Enemy/en_insect.c, beta debug symbols, align) */
/* enSetInsect (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
#include "enemy_work.h"

EnLOCAL_DATA *enemyGetFreeWork(s32);
void enemySetMoveTarget(EnLOCAL_DATA *, f32, f32);
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
s32 shRandI(void);
void shRandV_Scale(f32 *, f32);
SubCharacter *enINSGetSubCharacter(EnLOCAL_DATA *);
extern f32 D_0120E340[4];
extern s8 D_0120E338;

void enSetInsect(f32 *pos, s32 n) {
    VuVec v;
    EnLOCAL_DATA *p;
    s32 i;
    SubCharacter *sub;
    s32 seed;
    f32 r, x, y, z;

    vuCopy(D_0120E340, pos);
    D_0120E338 = 0;
    for (i = 0; i < n; i++) {
        if ((p = enemyGetFreeWork(0xF)) == 0) {
            return;
        }
        sub = enINSGetSubCharacter(p);
        shRandV_Scale(v, 500.0f);
        vuAdd((f32 *)(ShVec4 *)&sub->pos, pos, v);
        vuCopy((f32 *)(ShVec4 *)&sub->b_pos, pos);
        p->scp = sub;
        sub->battle.status = 0;
        p->sslv = 0;
        enemySetMoveTarget(p, 1.0f, 1.0f);
        p->kind2 = 1;
        p->mlv = 4;
        p->slv = 0;
        p->flag = 0xA;
        r = 50.0f;
        x = 0.0f;
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
        z = 0.0f;
        y = 0.0f;
#else
        y = 0.0f;
        z = 0.0f;
#endif
        enSetSize(p, r, x, y, z);
        p->anim_n = (shRandI() >> 4) % 9600;
        p->anim_s = 0x400;
        shRandV_Scale(p->u.ins.view_rot, 3.1415927f);
        shRandV_Scale(p->u.ins.rot_add, 12.566371f);
        p->u.ins.twin_dist = 25.0f;
        seed = shRandI();
        p->randseed = seed ^ shRandI();
        if (i == 0) {
            p->sslv = 1;
        }
    }
}
