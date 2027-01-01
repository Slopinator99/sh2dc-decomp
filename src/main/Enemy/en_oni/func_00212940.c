/* CFLAGS: -O2,p */
/* enONICtrlSuicide (src/Enemy/en_oni.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x0[3]; f32 xC; } Place;
extern Place D_003745C0[];
extern s32 D_011377EC;
s32 enCheckDamage(EnLOCAL_DATA *);
void enResetDamage(EnLOCAL_DATA *);
void func_00213A60(EnLOCAL_DATA *, s32);
void func_00213AB0(EnLOCAL_DATA *, s32);
void enInitPath(f32 *, f32);
void enAttackCheck(EnLOCAL_DATA *, s32);
void enAttackStart(EnLOCAL_DATA *);
f32 enONIGetRotSpeed(void);
void enMoveAngleToPlayer(EnLOCAL_DATA *, f32);
void enMoveAngle(f32 *, f32);
f32 shGetDT(void);
f32 enCalcDirection(f32 *, f32 *);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
f32 enCalcAngleDifference(f32, f32);

void enONICtrlSuicide(EnLOCAL_DATA *p) {
    f32 d;
    f32 e;
    f32 ang;
    s32 goal;
    s32 n;
    s32 diff;

    if (enCheckDamage(p)) {
        enResetDamage(p);
    }
    switch (p->slv) {
    case 0:
        func_00213A60(p, 1);
        p->type = 4;
        enInitPath(&p->path.angle, p->scp->rot.y);
        p->slv++;
        break;
    case 2:
        enAttackCheck(p, V2001(0x37, 0x31));
        enMoveAngleToPlayer(p, enONIGetRotSpeed());
        if (p->anim_n == -1) {
            p->slv = 0;
        }
        return;
    case 3:
    case 4:
        p->path.markangle = D_003745C0[p->u.oni.id].xC;
        enMoveAngle(&p->path.angle, enONIGetRotSpeed());
        p->scp->rot.y = p->path.angle;
        vuSub((f32 *)&p->vec, D_003745C0[p->u.oni.id].x0, &p->scp->pos.x);
        p->vec[3] = 0.0f;
        p->vec[1] = 0.0f;
        if (p->scp->rot.y == p->path.markangle) {
            p->slv = 4;
            if (p->u.oni.other->slv == 4) {
                D_011377EC |= 8;
            }
        }
        return;
    }
    d = vuDistXZ(D_003745C0[p->u.oni.id].x0, &p->scp->pos.x);
    if (d < 100.0f) {
        func_00213A60(p, 2);
        p->slv = 3;
        return;
    }
    e = vuDistXZ(D_003745C0[p->u.oni.other->u.oni.id].x0, &p->u.oni.other->scp->pos.x);
    if (d > 100.0f + e) {
        goal = 0x1388;
    } else {
        goal = 0x1000;
    }
    n = fpToInt(4096.0f * shGetDT());
    diff = goal - p->anim_s;
    if (diff < -n) {
        p->anim_s -= n;
    } else if (diff > n) {
        p->anim_s += n;
    } else {
        p->anim_s = goal;
    }
    ang = enCalcDirection(D_003745C0[p->u.oni.id].x0, &p->scp->pos.x);
    p->path.markangle = ang;
    enMoveAngle(&p->path.angle, enONIGetRotSpeed());
    p->scp->rot.y = p->path.angle;
    if (enCalcAngleDifference(ang, enGetPlayerDirection(p)) < 0.17453292f && p->p_dist < 1250.0f) {
        func_00213AB0(p, 3);
        enAttackStart(p);
        p->slv = 2;
    }
}
