/* CFLAGS: -O2,p */
/* enIKECtrlMove (src/Enemy/en_ike.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; f32 x30; f32 x34; } Chr;
typedef struct Enemy { s8 p0[2]; s8 x2; s8 x3; s8 p4[0x1C]; Chr *x20; f32 x24; f32 x28; s8 p2C[0x14]; f32 x40[4]; s8 p50[0x58]; s32 xA8; s8 pAC[0x30]; s8 xDC; } Enemy;
s32 enCheckDamage(Enemy *);
void func_00157EF0(Enemy *, s32);
void enSetTimer(Enemy *, s32);
void enReduceTimer(Enemy *);
f32 shRandF(void);
Enemy *enGetNearOtherEnemy(Enemy *);
f32 *enIKECheckNearOther(Enemy *);
f32 enCalcDirection(f32 *, f32 *);
f32 shAngleRegulate(f32);
void enInitPath(f32 *, f32);
void shSinCosV_Scale(f32 *, f32, f32);
s32 enSetPath(Enemy *, f32 *, f32 *);
void enMoveAngle(f32 *, f32);
f32 enIKEGetMoveSpeed(Enemy *);
s32 enIKECanSeePlayer(Enemy *);
s32 enIKECheckOther(Enemy *);
s32 enGetMode(void);
s32 enIKECountActive(Enemy *);
void enIKECheckNearPlayer(Enemy *);
void enIKESoundSigns(Enemy *);
static inline f32 sign(f32 x) {
    f32 s = 0.0f;

    if (x < s) {
        s = -1.0f;
    } else if (x > s) {
        s = 1.0f;
    }
    return s;
}

void enIKECtrlMove(Enemy *p) {
    VuVec v;
    f32 *q;
    Enemy *o;
    f32 *t;
    s32 r;
    s32 n;
    f32 a;

    if (enCheckDamage(p)) {
        p->x2 = 9;
        p->x3 = 0;
        return;
    }
    if (p->x3 == 0) {
        func_00157EF0(p, 1);
        enSetTimer(p, 0);
        p->x3++;
    }
    if (shRandF() < 0.003f && (o = enGetNearOtherEnemy(p)) != 0 && p->x20->x20[0] > -140200.0f && p->x20->x20[0] < -139800.0f && p->x20->x20[2] > -20600.0f && p->x20->x20[2] < -19400.0f && vuDist(o->x20->x20, p->x20->x20) > 1000.0f) {
        p->x2 = 5;
        p->x3 = 0;
        return;
    }
    t = enIKECheckNearOther(p);
    if (t != 0) {
        a = shAngleRegulate(enCalcDirection(p->x20->x20, t) - p->x20->x34);
        p->xDC = fpToInt(2.0f * (a / 3.1415927f) + sign(a) / 2.0f) & 3;
        enInitPath(&p->x24, p->x20->x34 + 3.1415927f * p->xDC / 2.0f);
        enSetTimer(p, 15);
    }
    shSinCosV_Scale(v, p->x24, 1000.0f);
    vuAdd(v, p->x20->x20, v);
    q = p->x20->x20;
    r = enSetPath(p, v, q);
    if (p->xA8 != 0) {
        enReduceTimer(p);
    } else if (r != 0) {
        a = shAngleRegulate(p->x28 - p->x24);
        if (fpAbs(a) > 0.7853982f) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
            p->xDC = (p->xDC + fpToInt(sign(a))) & 3;
#else
            p->xDC = (p->xDC + fpToInt(a < 0.0f ? -1.0f : (a > 0.0f ? 1.0f : 0.0f))) & 3;
#endif
            enInitPath(&p->x24, p->x20->x34 + 3.1415927f * p->xDC / 2.0f);
            enSetTimer(p, 15);
        }
    }
    enMoveAngle(&p->x24, 0.008726646f);
    p->x20->x34 = shAngleRegulate(p->x24 - 3.1415927f * p->xDC / 2.0f);
    shSinCosV_Scale(p->x40, p->x24, enIKEGetMoveSpeed(p));
    n = enIKECanSeePlayer(p);
    if (n == 3) {
        p->x2 = 7;
        p->x3 = 0;
    } else if (n == 2) {
        p->x2 = 6;
        p->x3 = 0;
    } else if (n == 1 && !enIKECheckOther(p)) {
        p->x2 = 3;
        p->x3 = 0;
    } else if (enGetMode() >= 2 && !enIKECountActive(p)) {
        p->x2 = 3;
        p->x3 = 0;
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
        asm { nop }
#endif
    }
    enIKECheckNearPlayer(p);
    enIKESoundSigns(p);
}
