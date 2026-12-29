/* CFLAGS: -O2,p */
/* PlayerCheckStraightLine (src/Chacter/m3_play.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
void player_flg_off(void *, s32);
void clCheckHitEyes(void *, void *, f32 *, f32 *, s32);
f32 shSinF(f32);
f32 shCosF(f32);
extern f32 D_003FF7D4;
extern int D_003FF804;
extern u8 D_003FFCA9;
extern u8 D_01236268;
extern f32 D_003FF7D0;
extern f32 D_003FF7D8;
extern s32 D_003FF940;
extern s32 D_003FF950;
extern s32 D_003FF960;
extern f32 D_003FFA50;
extern f32 D_003FFA58;
typedef struct { s8 p0[0x10]; s16 x10; s8 p12[0x12]; f32 x24; s8 p28[0xC]; f32 x34; s8 p38[0x6C]; f32 xA4; s8 pA8[0xE8]; s32 x190; } Arg0;
void PlayerCheckStraightLine(Arg0 *arg0, f32 fparg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 var_f20;
    f32 var_f21;

#ifndef VERSION_2001
    if (arg0->x10 == 0x10E) {
        var_f20 = 750.0f;
    } else {
        var_f20 = 900.0f;
    }
#elif defined(VERSION_PAL)
    var_f20 = 900.0f;
#endif
    sp30[0] = D_003FFA50;
    sp30[2] = D_003FFA58;
    if (D_01236268 == 0) {
        var_f21 = arg0->x34 + fparg0;
    } else {
        var_f21 = fparg0;
    }
    D_003FF7D0 = var_f21;
    sp40[0] = sp30[0] + (V2001S(var_f20, var_f20, 900.0f) * shSinF(var_f21));
    sp40[2] = sp30[2] + (V2001S(var_f20, var_f20, 900.0f) * shCosF(var_f21));
    temp_f0 = arg0->xA4;
    sp40[1] = temp_f0;
    sp30[1] = temp_f0;
    clCheckHitEyes((s8 *)&arg0->x190, arg0, sp30, sp40, 0);
    sp30[1] = -150.0f + arg0->x24;
    temp_f20 = V2001S(var_f20, var_f20, 900.0f) * shSinF(-0.5235988f);
    sp40[1] = -150.0f + arg0->x24 + (temp_f20 / shCosF(-0.5235988f));
    clCheckHitEyes((s8 *)(&D_003FF940), arg0, sp30, sp40, 0);
    if ((arg0->x190 == 1) || (D_003FF940 == 1)) {
        sp50[0] = sp40[0] - sp30[0];
        sp50[1] = sp40[1] - sp30[1];
        sp50[2] = sp40[2] - sp30[2];
        sp50[3] = 1.0f;
        vuCopy(sp60, (s8 *)(&D_003FF960));
        vuNormalize(sp50, sp50);
        vuNormalize(sp60, sp60);
        D_003FF7D4 = vuInnerProduct(sp50, sp60);
        temp_f1 = vuDistXZ(sp30, (s8 *)(&D_003FF950));
        D_003FF7D8 = temp_f1;
        if (temp_f1 < 250.0f) {
            D_003FFCA9 = 1;
            player_flg_off((s8 *)(&D_003FF804), 0x20000);
        }
    }
}
