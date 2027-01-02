/* CFLAGS: -O2,p */
/* Near-match, not used in any build: 5 words: f21 where the original uses f20. src/main has the original as an asm block. */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
f32 shAngleRegulate(f32);
f32 shAtanV(void *);
f32 shSinF(f32);
f32 shCosF(f32);
float vcRetCirRadiusReduction(void *);
extern int D_003FF780;
extern void * stage;
extern f32 D_0120D9B0;
extern f32 D_0120D9B4;
extern f32 D_0120D9B8;

extern f32 D_003C3610[];

typedef struct { s8 p0[0x74]; f32 x74; s8 p78[0x128]; f32 x1A0; f32 x1A4; f32 x1A8; s8 p1AC[0x30]; f32 x1DC; s8 p1E0[0xA9A0]; s8 *xAB80; f32 xAB84; s8 pAB88[0x4]; s8 *xAB8C; f32 xAB90; } Arg1;
typedef struct { s8 p0[0xA4]; f32 xA4; } S2;
typedef struct { f32 x0; f32 x4; f32 x8; s32 xC; } Arg0;
static inline float vuDistXZ2(void *a_, void *b_) {
    register void *a = a_;
    register void *b = b_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        ASM_REORDER
    }
    return r;
}
void vcMakeFarWatchTgtPos(Arg0 *arg0, Arg1 *arg1, s32 arg2) {
    VuVec sp40;
    VuVec sp50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f22;
    f32 var_f0;
    f32 var_f20;
    f32 var_f21;
    f32 var_f2;
    f32 var_f3;
    s32 temp_v1;
    S2 *var_v1;

    if ((*(s32 *)((s8 *)stage + 0x24) == 1) && !(*(f32 *)((s8 *)D_003FF780 + 0x20) < -20000.0f)) {
        var_f20 = 1.75f * D_003C3610[arg2 & 0xFF];
    } else {
        temp_v1 = *(s32 *)((s8 *)stage + 0x24);
        if ((temp_v1 == 9) || (temp_v1 == 0xC) || (temp_v1 == 0xD)
#ifndef VERSION_2001
            || (temp_v1 == 0x10)
#endif
        ) {
            var_f20 = vcRetCirRadiusReduction(arg1);
        } else if (*(s32 *)((s8 *)D_003FF780 + 4) & 0x20000) {
            var_f20 = 10200.0f;
        } else {
            var_f20 = D_003C3610[arg2 & 0xFF];
        }
    }
    if ((arg1->xAB80 != NULL) || (arg1->xAB8C != NULL)) {
        var_v1 = (void *)(arg1->xAB80);
        if (var_v1 != NULL) {
            var_f3 = arg1->xAB84;
            var_f2 = var_f3;
        } else {
            var_v1 = (void *)(arg1->xAB8C);
            var_f3 = arg1->xAB90;
            var_f2 = var_f3;
        }
        if (var_f3 < 850.0f) {
            var_f0 = (-350.0f * var_f3) / 850.0f;
        } else {
            var_f0 = -350.0f;
        }
        var_f3 += var_f0;
        if (!(var_f20 <= var_f3)) {
            var_f20 = var_f3;
        }
        if (var_f20 < 200.0f) {
            var_f20 = 200.0f;
        }
        var_f21 = var_v1->xA4;
        temp_f0 = -250.0f + arg1->x1A4 + (var_f2 / 2.0f);
        if (!(var_f21 <= temp_f0)) {
            var_f21 = temp_f0;
        }
    } else {
        var_f21 = -450.0f + arg1->x1A4;
    }
    arg0->x0 = arg1->x1A0 + (var_f20 * shSinF(arg1->x1DC));
    arg0->x4 = var_f21;
    arg0->x8 = arg1->x1A8 + (var_f20 * shCosF(arg1->x1DC));
    arg0->xC = 0x3F800000;
    temp_f0_2 = shAngleRegulate(arg1->x1DC + D_0120D9B4);
    vuDistXZ2(&arg1->x1A0, (s8 *)arg1 + 0x70);
    arg0->x0 = arg1->x1A0 + (var_f20 * shSinF(temp_f0_2));
    arg0->x8 = arg1->x1A8 + (var_f20 * shCosF(temp_f0_2));
    vuSub(sp50, (s8 *)arg1 + 0x70, arg0);
    temp_f0_2 = shAtanV(sp50);
    temp_f0_3 = temp_f0_2;
    temp_f0_5 = var_f20;
    temp_f0_5 *= var_f20;
    temp_f1 = var_f21 - D_0120D9B8;
    temp_f1 *= temp_f1;
    temp_f22 = temp_f0_5 + temp_f1;
    temp_f22 = fpSqrt(temp_f22);
    arg0->x0 = arg1->x1A0 + (var_f20 * shSinF(3.1415927f + temp_f0_2));
    arg0->x8 = arg1->x1A8 + (var_f20 * shCosF(3.1415927f + temp_f0_3));
    arg0->x4 = var_f21;
    arg0->xC = 0x3F800000;
    sp50[0] = arg1->x74 - arg0->x4;
    sp50[2] = vuDistXZ((s8 *)arg1 + 0x70, arg0);
    temp_f20 = shAtanV(sp50);
    sp50[1] = -temp_f22 * shSinF(D_0120D9B0);
    arg0->x4 += sp50[1];
    sp50[0] = arg1->x74 - arg0->x4;
    sp50[2] = vuDistXZ((s8 *)arg1 + 0x70, arg0);
    temp_f0_5 = shAtanV(sp50);
    temp_f0_5 -= temp_f20;
    arg0->x4 = var_f21;
    temp_f20_2 = vuDist((s8 *)arg1 + 0x70, arg0);
    temp_f0_6 = -temp_f20_2 * shSinF(temp_f0_5);
    sp40[1] = temp_f0_6;
    arg0->x4 = var_f21 + temp_f0_6;
    arg0->xC = 0x3F800000;
}
