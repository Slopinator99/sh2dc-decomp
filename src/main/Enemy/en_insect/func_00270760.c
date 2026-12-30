/* CFLAGS: -O2,p */
/* enINSMove (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; s8 p30[4]; f32 x34; s8 p38[0xA8]; f32 xE0[4]; s8 pF0[0x80]; s32 x170; } Sub;
typedef struct {
    s8 x0; s8 x1; s8 x2; s8 x3; s8 x4; s8 p5[7]; s16 xC; s16 xE; s32 x10; s32 x14; s8 p18[8]; Sub *x20; f32 x24; f32 x28; s8 p2C[0x14];
    f32 x40[4]; s8 p50[0x60]; s32 xB0; s8 pB4[0xC]; f32 xC0[4]; f32 xD0[4]; s8 pE0[8]; f32 xE8; f32 xEC; f32 xF0; f32 xF4; f32 xF8; f32 xFC;
} Enemy;
f32 enCalcDirection(f32 *, f32 *);
void enMoveAngle(f32 *, f32);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shSway1f(f32, f32);
f32 shGetDT(void);
void enINSCheckWall(Enemy *);

static inline f32 enCalcDirection_0(f32 *a_, f32 *b_) {
    f32 *a = a_;
    f32 *b = b_;

    return enCalcDirection(a, b);
}
void enINSMove(Enemy *p, f32 *pos, f32 k, f32 rot, f32 spd) {
    VuVec v;
    f32 ang;
    f32 dir;

    p->xF4 = 0.95f * ((p->xF4 + shSway1f(-250.0f, 0.1f)) - 0.05f * (p->x20->x20[1] - pos[1]));
    ang = shAngleRegulate(enCalcDirection_0(pos, p->x20->x20) - p->x24);
    p->xF0 = p->xF0 * k + 0.1f * ang;
    p->x28 = p->x24 + p->xF0;
    enMoveAngle(&p->x24, rot);
    p->xEC = 0.98f * ((p->xEC + shSway1f(-250.0f, 0.1f)) - 0.1f * (p->xE8 - spd));
    p->xE8 += p->xEC;
    if (p->xE8 < 0.5f * spd) {
        p->xE8 = 0.5f * spd;
        p->xEC = 0.0f;
    } else if (p->xE8 > 2.0f * spd) {
        p->xE8 = 2.0f * spd;
        p->xEC = 0.0f;
    }
    dir = p->x24;
    p->x20->x34 = dir;
    shSinCosV_Scale(p->x40, dir, p->xE8);
    p->x40[1] = p->xF4;
    vuScale(v, p->xD0, shGetDT());
    vuAdd(v, p->xC0, v);
    p->xC0[0] = shAngleRegulate(v[0]);
    p->xC0[1] = shAngleRegulate(v[1]);
    p->xC0[2] = shAngleRegulate(v[2]);
    p->xFC = 0.95f * ((p->xFC + shSway1f(-5.0f, 0.1f)) - 0.05f * (p->xF8 - 25.0f));
    p->xF8 += p->xFC;
    if (p->x2 == 4) {
        enINSCheckWall(p);
    }
}
