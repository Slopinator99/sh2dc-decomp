/* CFLAGS: -O2,p */
/* enINSCtrlStay (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
f32 *func_00145A10(EnLOCAL_DATA *);
f32 enGetPlayerAngle(EnLOCAL_DATA *);
void enInitPath(f32 *, f32);
f32 enCheckHitEyes(EnLOCAL_DATA *, f32 *, f32 *);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shSway1f(f32, f32);
void enINSMove(EnLOCAL_DATA *, f32 *, f32, f32, f32);
extern s32 D_0058B33C;

static inline f32 enCheckHitEyes_0(EnLOCAL_DATA *a_, f32 *b_, f32 *c_) {
    EnLOCAL_DATA *a = a_;
    f32 *b = b_;
    f32 *c = c_;

    return enCheckHitEyes(a, b, c);
}
void enINSCtrlStay(EnLOCAL_DATA *p) {
    VuVec v;

    if (p->slv == 0) {
        enInitPath(&p->path.angle, p->scp->rot.y + shSway1f(-0.5235988f, 0.1f));
        p->u.ins.move_speed = 500.0f;
    }
    if ((D_0058B33C & 1) && enCheckHitEyes_0(p, &p->scp->pos.x, func_00145A10(p)) < 0.0f) {
        shSinCosV_Scale(v, enGetPlayerAngle(p), 600.0f);
        vuAdd(v, func_00145A10(p), v);
        v[1] = p->scp->b_pos.y;
        enINSMove(p, v, 0.9f, 0.17453292f, 1500.0f);
    } else {
        f32 k = 0.9f;
        f32 *pos = &p->scp->b_pos.x;
        f32 rot = 0.08726646f;

        enINSMove(p, pos, k, rot, 500.0f);
    }
    p->vec[1] *= 3.0f;
}
