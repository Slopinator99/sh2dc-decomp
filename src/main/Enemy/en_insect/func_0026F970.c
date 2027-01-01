/* CFLAGS: -O2,p */
/* enSetInsect (src/Enemy/en_insect.c, beta debug symbols, align) */
/* enSetInsect (src/Enemy/en_insect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct { s8 p0[0x20]; f32 x20[4]; s8 p30[4]; f32 x34; s8 p38[0xA8]; f32 xE0[4]; s8 pF0[0x80]; s32 x170; } Sub;
typedef struct {
    s8 x0; s8 x1; s8 x2; s8 x3; s8 x4; s8 p5[7]; s16 xC; s16 xE; s32 x10; s32 x14; s8 p18[8]; Sub *x20; f32 x24; f32 x28; s8 p2C[0x14];
    f32 x40[4]; s8 p50[0x60]; s32 xB0; s8 pB4[0xC]; f32 xC0[4]; f32 xD0[4]; s8 pE0[8]; f32 xE8; f32 xEC; f32 xF0; f32 xF4; f32 xF8; f32 xFC;
} Enemy;
Enemy *func_001445C0(s32);
void func_00144DA0(Enemy *, f32, f32);
void enSetSize(Enemy *, f32, f32, f32, f32);
s32 shRandI(void);
void shRandV_Scale(f32 *, f32);
Sub *enINSGetSubCharacter(Enemy *);
extern f32 D_0120E340[4];
extern s8 D_0120E338;

void enSetInsect(f32 *pos, s32 n) {
    VuVec v;
    Enemy *p;
    s32 i;
    Sub *sub;
    s32 seed;
    f32 r, x, y, z;

    vuCopy(D_0120E340, pos);
    D_0120E338 = 0;
    for (i = 0; i < n; i++) {
        if ((p = func_001445C0(0xF)) == 0) {
            return;
        }
        sub = enINSGetSubCharacter(p);
        shRandV_Scale(v, 500.0f);
        vuAdd(sub->x20, pos, v);
        vuCopy(sub->xE0, pos);
        p->x20 = sub;
        sub->x170 = 0;
        p->x4 = 0;
        func_00144DA0(p, 1.0f, 1.0f);
        p->x1 = 1;
        p->x2 = 4;
        p->x3 = 0;
        p->x10 = 0xA;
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
        p->x14 = (shRandI() >> 4) % 9600;
        p->xC = 0x400;
        shRandV_Scale(p->xC0, 3.1415927f);
        shRandV_Scale(p->xD0, 12.566371f);
        p->xF8 = 25.0f;
        seed = shRandI();
        p->xB0 = seed ^ shRandI();
        if (i == 0) {
            p->x4 = 1;
        }
    }
}
