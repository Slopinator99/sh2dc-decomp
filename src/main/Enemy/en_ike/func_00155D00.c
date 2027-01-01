/* CFLAGS: -O2,p */
/* enIKECtrlMove (src/Enemy/en_ike.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
s32 enCheckDamage(EnLOCAL_DATA *);
void func_00157EF0(EnLOCAL_DATA *, s32);
void enSetTimer(EnLOCAL_DATA *, s32);
void enReduceTimer(EnLOCAL_DATA *);
f32 shRandF(void);
EnLOCAL_DATA *enGetNearOtherEnemy(EnLOCAL_DATA *);
f32 *enIKECheckNearOther(EnLOCAL_DATA *);
f32 enCalcDirection(f32 *, f32 *);
f32 shAngleRegulate(f32);
void enInitPath(f32 *, f32);
void shSinCosV_Scale(f32 *, f32, f32);
s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enMoveAngle(f32 *, f32);
f32 enIKEGetMoveSpeed(EnLOCAL_DATA *);
s32 enIKECanSeePlayer(EnLOCAL_DATA *);
s32 enIKECheckOther(EnLOCAL_DATA *);
s32 enGetMode(void);
s32 enIKECountActive(EnLOCAL_DATA *);
void enIKECheckNearPlayer(EnLOCAL_DATA *);
void enIKESoundSigns(EnLOCAL_DATA *);
static inline f32 sign(f32 x) {
    f32 s = 0.0f;

    if (x < s) {
        s = -1.0f;
    } else if (x > s) {
        s = 1.0f;
    }
    return s;
}

void enIKECtrlMove(EnLOCAL_DATA *p) {
    VuVec v;
    f32 *q;
    EnLOCAL_DATA *o;
    f32 *t;
    s32 r;
    s32 n;
    f32 a;

    if (enCheckDamage(p)) {
        p->mlv = 9;
        p->slv = 0;
        return;
    }
    if (p->slv == 0) {
        func_00157EF0(p, 1);
        enSetTimer(p, 0);
        p->slv++;
    }
    if (shRandF() < 0.003f && (o = enGetNearOtherEnemy(p)) != 0 && p->scp->pos.x > -140200.0f && p->scp->pos.x < -139800.0f && p->scp->pos.z > -20600.0f && p->scp->pos.z < -19400.0f && vuDist(&o->scp->pos.x, &p->scp->pos.x) > 1000.0f) {
        p->mlv = 5;
        p->slv = 0;
        return;
    }
    t = enIKECheckNearOther(p);
    if (t != 0) {
        a = shAngleRegulate(enCalcDirection(&p->scp->pos.x, t) - p->scp->rot.y);
        p->u.ike.direc = fpToInt(2.0f * (a / 3.1415927f) + sign(a) / 2.0f) & 3;
        enInitPath(&p->path.angle, p->scp->rot.y + 3.1415927f * p->u.ike.direc / 2.0f);
        enSetTimer(p, 15);
    }
    shSinCosV_Scale(v, p->path.angle, 1000.0f);
    vuAdd(v, &p->scp->pos.x, v);
    q = &p->scp->pos.x;
    r = enSetPath(p, v, q);
    if (p->sound_wait != 0) {
        enReduceTimer(p);
    } else if (r != 0) {
        a = shAngleRegulate(p->path.markangle - p->path.angle);
        if (fpAbs(a) > 0.7853982f) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
            p->u.ike.direc = (p->u.ike.direc + fpToInt(sign(a))) & 3;
#else
            p->u.ike.direc = (p->u.ike.direc + fpToInt(a < 0.0f ? -1.0f : (a > 0.0f ? 1.0f : 0.0f))) & 3;
#endif
            enInitPath(&p->path.angle, p->scp->rot.y + 3.1415927f * p->u.ike.direc / 2.0f);
            enSetTimer(p, 15);
        }
    }
    enMoveAngle(&p->path.angle, 0.008726646f);
    p->scp->rot.y = shAngleRegulate(p->path.angle - 3.1415927f * p->u.ike.direc / 2.0f);
    shSinCosV_Scale((f32 *)&p->vec, p->path.angle, enIKEGetMoveSpeed(p));
    n = enIKECanSeePlayer(p);
    if (n == 3) {
        p->mlv = 7;
        p->slv = 0;
    } else if (n == 2) {
        p->mlv = 6;
        p->slv = 0;
    } else if (n == 1 && !enIKECheckOther(p)) {
        p->mlv = 3;
        p->slv = 0;
    } else if (enGetMode() >= 2 && !enIKECountActive(p)) {
        p->mlv = 3;
        p->slv = 0;
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
        asm { nop }
#endif
    }
    enIKECheckNearPlayer(p);
    enIKESoundSigns(p);
}
