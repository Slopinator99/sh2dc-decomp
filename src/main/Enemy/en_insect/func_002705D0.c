/* CFLAGS: -O2,p */
/* enINSCtrlStay (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; s8 p30[4]; f32 x34; s8 p38[0xA8]; f32 xE0[4]; s8 pF0[0x80]; s32 x170; } Sub;
typedef struct {
    s8 x0; s8 x1; s8 x2; s8 x3; s8 x4; s8 p5[7]; s16 xC; s16 xE; s32 x10; s32 x14; s8 p18[8]; Sub *x20; f32 x24; f32 x28; s8 p2C[0x14];
    f32 x40[4]; s8 p50[0x60]; s32 xB0; s8 pB4[0xC]; f32 xC0[4]; f32 xD0[4]; s8 pE0[8]; f32 xE8; f32 xEC; f32 xF0; f32 xF4; f32 xF8; f32 xFC;
} Enemy;
f32 *func_00145A10(Enemy *);
f32 enGetPlayerAngle(Enemy *);
void enInitPath(f32 *, f32);
f32 enCheckHitEyes(Enemy *, f32 *, f32 *);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shSway1f(f32, f32);
void enINSMove(Enemy *, f32 *, f32, f32, f32);
extern s32 D_0058B33C;

static inline f32 enCheckHitEyes_0(Enemy *a_, f32 *b_, f32 *c_) {
    Enemy *a = a_;
    f32 *b = b_;
    f32 *c = c_;

    return enCheckHitEyes(a, b, c);
}
void enINSCtrlStay(Enemy *p) {
    VuVec v;

    if (p->x3 == 0) {
        enInitPath(&p->x24, p->x20->x34 + shSway1f(-0.5235988f, 0.1f));
        p->xE8 = 500.0f;
    }
    if ((D_0058B33C & 1) && enCheckHitEyes_0(p, p->x20->x20, func_00145A10(p)) < 0.0f) {
        shSinCosV_Scale(v, enGetPlayerAngle(p), 600.0f);
        vuAdd(v, func_00145A10(p), v);
        v[1] = p->x20->xE0[1];
        enINSMove(p, v, 0.9f, 0.17453292f, 1500.0f);
    } else {
        f32 k = 0.9f;
        f32 *pos = p->x20->xE0;
        f32 rot = 0.08726646f;

        enINSMove(p, pos, k, rot, 500.0f);
    }
    p->x40[1] *= 3.0f;
}
