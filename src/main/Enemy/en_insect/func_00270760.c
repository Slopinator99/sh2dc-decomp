/* CFLAGS: -O2,p */
/* enINSMove (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
f32 enCalcDirection(f32 *, f32 *);
void enMoveAngle(f32 *, f32);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shSway1f(f32, f32);
f32 shGetDT(void);
void enINSCheckWall(EnLOCAL_DATA *);

static inline f32 enCalcDirection_0(f32 *a_, f32 *b_) {
    f32 *a = a_;
    f32 *b = b_;

    return enCalcDirection(a, b);
}
void enINSMove(EnLOCAL_DATA *p, f32 *pos, f32 k, f32 rot, f32 spd) {
    VuVec v;
    f32 ang;
    f32 dir;

    p->u.ins.y_speed = 0.95f * ((p->u.ins.y_speed + shSway1f(-250.0f, 0.1f)) - 0.05f * (p->scp->pos.y - pos[1]));
    ang = shAngleRegulate(enCalcDirection_0(pos, &p->scp->pos.x) - p->path.angle);
    p->u.ins.rot_speed = p->u.ins.rot_speed * k + 0.1f * ang;
    p->path.markangle = p->path.angle + p->u.ins.rot_speed;
    enMoveAngle(&p->path.angle, rot);
    p->u.ins.speed_add = 0.98f * ((p->u.ins.speed_add + shSway1f(-250.0f, 0.1f)) - 0.1f * (p->u.ins.move_speed - spd));
    p->u.ins.move_speed += p->u.ins.speed_add;
    if (p->u.ins.move_speed < 0.5f * spd) {
        p->u.ins.move_speed = 0.5f * spd;
        p->u.ins.speed_add = 0.0f;
    } else if (p->u.ins.move_speed > 2.0f * spd) {
        p->u.ins.move_speed = 2.0f * spd;
        p->u.ins.speed_add = 0.0f;
    }
    dir = p->path.angle;
    p->scp->rot.y = dir;
    shSinCosV_Scale((f32 *)&p->vec, dir, p->u.ins.move_speed);
    p->vec[1] = p->u.ins.y_speed;
    vuScale(v, (f32 *)&p->u.ins.rot_add, shGetDT());
    vuAdd(v, &p->u.ins.view_rot[0], v);
    p->u.ins.view_rot[0] = shAngleRegulate(v[0]);
    p->u.ins.view_rot[1] = shAngleRegulate(v[1]);
    p->u.ins.view_rot[2] = shAngleRegulate(v[2]);
    p->u.ins.dist_add = 0.95f * ((p->u.ins.dist_add + shSway1f(-5.0f, 0.1f)) - 0.05f * (p->u.ins.twin_dist - 25.0f));
    p->u.ins.twin_dist += p->u.ins.dist_add;
    if (p->mlv == 4) {
        enINSCheckWall(p);
    }
}
