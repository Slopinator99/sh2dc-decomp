/* CFLAGS: -O2,p */
/* enTYUCtrlEscape (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(void *);
s32 enCheckFinishedByHuman(void *);
f32 enGetPlayerDirection(void *);
void enFlagSetRotFloor(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
void enTYUCheckWall(void *);
s32 enTYUCanSeePlayer(void *);
void func_0016D3C0(void *, s32);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
void shSinCosV_Scale(f32 *, f32, f32);
typedef int u128 __attribute__((mode(TI)));
void func_0016D390(void *);
typedef struct { s32 x0; s8 p4[0xC]; s8 x10[0x10]; } S9;
extern S9 D_0058B2F0;
typedef struct { s8 p0[0x34]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x1B]; S1 *x20; f32 x24; s8 p28[0x4]; f32 x2C; s8 p30[0x10]; u128 x40; s8 p50[0x4C]; f32 x9C; } Arg0;
void enTYUCtrlEscape(Arg0 *arg0) {
    VuVec sp20;
    S9 *p;
    f32 temp_f0;
    f32 temp_f12;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 7;
        arg0->x3 = 0;
        return;
    }
    if (arg0->x3 == 0) {
        func_0016D3C0(arg0, 1);
        enInitPath(arg0->x20->x34, (f32 *)((s8 *)arg0 + 0x24));
        enFlagSetRotFloor(arg0);
        arg0->x3 += 1;
    }
    shSinCosV_Scale(sp20, 1.5707964f + enGetPlayerDirection(arg0), 500.0f);
    vuAdd(sp20, (s8 *)arg0->x20 + 0x20, sp20);
    if ((enSetPath(arg0, sp20, (f32 *)((s8 *)arg0->x20 + 0x20)) != 0) && (arg0->x4 == 2) && (p = &D_0058B2F0, p->x0 == 1)) {
        vuCopy((s8 *)arg0 + 0xC0, p->x10);
        arg0->x2 = 0;
        arg0->x3 = 0;
        arg0->x3 = 2;
        return;
    }
    enMoveAngle(0.08726646f, (f32 *)((s8 *)arg0 + 0x24));
    temp_f0 = enTYUGetSpeed();
    temp_f12 = arg0->x24;
    arg0->x20->x34 = temp_f12;
    shSinCosV_Scale((f32 *)((s8 *)arg0 + 0x40), temp_f12, temp_f0);
    if ((arg0->x2C < 250.0f) && (D_0058B2F0.x0 == 1)) {
        arg0->x2 = 0;
        arg0->x3 = 0;
        return;
    }
    if (enTYUCanSeePlayer(arg0) == 0) {
        arg0->x2 = 0;
        arg0->x3 = 0;
    }
    if ((enCheckFinishedByHuman(arg0) != 0) && (arg0->x9C < 300.0f)) {
        arg0->x40 = 0;
        arg0->x2 = 0;
        arg0->x3 = 0;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
    func_0016D390(arg0);
#endif
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
