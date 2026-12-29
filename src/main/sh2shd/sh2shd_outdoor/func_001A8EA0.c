/* CFLAGS: -O2,p */
/* sh2shd_renew_outdoor_man (src/sh2shd/sh2shd_outdoor.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
f32 func_002BDB88(void *, void *, void *);
void func_002BDCD0(float *, void *);
typedef struct { s16 a; s16 b; } Pair;
typedef struct { Pair e[4]; } Pair4;
typedef struct { s8 x0[0x40]; s8 x40[0x10]; f32 x50; s32 x54; s8 p58[0xC]; s8 *x64; s8 p68[8]; } Elem;
typedef struct { s8 p0[0x4]; u8 x4; s8 p5[0x3F]; Elem *x44; } Arg0;
typedef struct { s16 x0; s16 x2; } S2;
typedef struct { s8 p0[0x2]; s16 x2; f32 x4; } Arg2;
void sh2shd_renew_outdoor_man(Arg0 *arg0, s8 *arg1, Arg2 *arg2) {
    float sp50[16] __attribute__((aligned(16)));
    Pair4 sp90;
    VuVec spA0;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_s0;
    s8 *temp_v1_2;

    for (var_s0 = 0; var_s0 < arg0->x4; var_s0 += 1) {
        sp90 = *(Pair4 *)(arg0->x44[var_s0].x64 + 0x60);
        func_002BDCD0(sp50, arg0->x44[var_s0].x0);
        func_002BDB88(arg0->x44[var_s0].x40, sp50, arg1);
        if (sp90.e[0].b == 3) {
            temp_f1 = arg2->x4;
            if (temp_f1 < 8000.0f) {
                arg0->x44[var_s0].x50 = 8000.0f;
            } else {
                arg0->x44[var_s0].x50 = temp_f1;
            }
        } else if (sp90.e[0].b == 4) {
            temp_f1_2 = arg2->x4;
            if (temp_f1_2 < 10000.0f) {
                arg0->x44[var_s0].x50 = 10000.0f;
            } else {
                arg0->x44[var_s0].x50 = temp_f1_2;
            }
        } else {
            arg0->x44[var_s0].x50 = arg2->x4;
        }
        arg0->x44[var_s0].x54 = arg2->x2;
    }
    vuCopy(spA0, (s8 *)arg0 + 0x20);
    spA0[1] = 0.0f;
    vuNormalize(spA0, spA0);
    vuScale(spA0, spA0, 300.0f);
    temp_v1_2 = (s8 *)arg0 + 0x10;
    vuSub(spA0, temp_v1_2, spA0);
    vuCopy(temp_v1_2, spA0);
}
