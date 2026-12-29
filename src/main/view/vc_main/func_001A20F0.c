/* CFLAGS: -O2,p */
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(void *, void *, void *);
f32 vwRet3DLength(f32, f32, f32);
f32 vcTransRotRoadArea(void *, void *, void *);
f32 vcRotTransRoadArea(void *, void *, void *);
extern int D_003FF780;
extern void * stage;
extern u8 D_01236268;

extern f32 D_003C3620;
extern f32 D_003C3630;
extern f32 D_003C3640;

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
typedef struct { s8 p0[0x74]; f32 x74; s8 p78[0x2C]; f32 xA4; s8 pA8[0xC8]; f32 x170; s8 p174[0x2C]; f32 x1A0; f32 x1A4; f32 x1A8; s8 p1AC[0x2C]; f32 x1D8; f32 x1DC; s8 p1E0[0xA850]; s8 *xAA30; } Arg1;
typedef struct { f32 x0; f32 x4; f32 x8; s32 xC; } Arg0;
typedef struct { s8 p0[0x6C]; s32 x6C; f32 x70; } S3;
typedef struct { s8 p0[0x38]; f32 x38; f32 x3C; } S4;
void vcMakeIdealCamPosUseVC_ROAD_DATA(Arg0 *arg0, Arg1 *arg1, s32 arg2) {
    VuVec sp60;
    f32 sp78;
    f32 sp7C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    f32 var_f2;
    f32 var_f3;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    S3 *temp_a0;
    s8 *temp_s0;
    S4 *temp_v0;

    temp_f20 = 3.1415927f + arg1->x1DC;
    var_f0 = shAngleRegulate(arg1->x170 - temp_f20);
    if (!(fpAbs(arg1->x1D8) <= 0.34906584f)) {
        var_f0 = CLAMP(var_f0, -0.20943952f, 0.20943952f);
    } else if (!(var_f0 < 0.0f)) {
        var_f0 = 0.20943952f;
    } else {
        var_f0 = -0.20943952f;
    }
    if ((D_01236268 == 1) || (*(s32 *)((s8 *)D_003FF780 + 4) & 0x20000)) {
        arg1->x170 = shAngleRegulate(temp_f20);
    } else {
        arg1->x170 = shAngleRegulate(var_f0 + temp_f20);
    }
    if ((*(s32 *)((s8 *)stage + 0x24) == 1) && !(*(f32 *)((s8 *)D_003FF780 + 0x20) < -20000.0f)) {
        var_f20 = 1.75f * *(f32 *)((s8 *)&D_003C3620 + ((arg2 & 0xFF) * 4));
    } else if (*(s32 *)((s8 *)D_003FF780 + 4) & 0x20000) {
        var_f20 = 2550.0f;
    } else {
        var_f20 = *(f32 *)((s8 *)&D_003C3620 + ((arg2 & 0xFF) * 4));
    }
    arg0->x0 = arg1->x1A0 + (var_f20 * shSinF(arg1->x170));
    arg0->x8 = arg1->x1A8 + (var_f20 * shCosF(arg1->x170));
    temp_a0 = (void *)(arg1->xAA30);
    temp_v1 = temp_a0->x6C;
    switch (temp_v1) {
    case 0:
        arg0->x4 = arg1->xA4 + ((S3 *)arg1->xAA30)->x70;
        break;
    case 1:
        arg0->x4 = arg1->xA4;
        break;
    }
    arg0->xC = 0x3F800000;
    sp78 = 0.0f;
    sp7C = 0.0f;
    temp_s0 = (s8 *)arg1 + 0xAA30;
    temp_f21 = fpAbs(arg1->x74 - arg1->x1A4);
    temp_f21 = fpMax(temp_f21 - 750.0f, 0.0f);
    arg0->x4 = CLAMP(arg0->x4, (*(S4 **)temp_s0)->x3C, (*(S4 **)temp_s0)->x38);
    vcTransRotRoadArea(sp60, (s8 *)(temp_s0 + 0x50), (s8 *)arg1 + 0x1A0);
    sp78 = sp60[0];
    sp7C = sp60[2];
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST((void *)(&sp78), (void *)(&sp7C), (s8 *)(temp_s0 + 0x18));
    vuUnitW(sp60);
    sp60[0] = sp78;
    sp60[2] = sp7C;
    vcRotTransRoadArea(sp60, (s8 *)(temp_s0 + 0x90), sp60);
    sp78 = sp60[0];
    sp7C = sp60[2];
    temp_f0_2 = vwRet3DLength(sp78 - arg1->x1A0, temp_f21, sp7C - arg1->x1A8);
    if ((*(s32 *)((s8 *)stage + 0x24) == 1) && !(*(f32 *)((s8 *)D_003FF780 + 0x20) < -20000.0f)) {
        temp_a0_2 = (arg2 & 0xFF) * 4;
        var_f3 = 1.75f * *(f32 *)((s8 *)&D_003C3630 + temp_a0_2);
        var_f2 = 1.75f * *(f32 *)((s8 *)&D_003C3640 + temp_a0_2);
    } else if (*(s32 *)((s8 *)D_003FF780 + 4) & 0x20000) {
        var_f3 = 2040.0f;
        var_f2 = 5100.0f;
    } else {
        temp_v1_2 = (arg2 & 0xFF) * 4;
        var_f3 = *(f32 *)((s8 *)&D_003C3630 + temp_v1_2);
        var_f2 = *(f32 *)((s8 *)&D_003C3640 + temp_v1_2);
    }
    if (!(temp_f0_2 <= var_f2)) {
        var_f20 = 200.0f;
    } else if (!(temp_f0_2 <= var_f3)) {
        temp_f0_2 = ((200.0f - var_f20) * (temp_f0_2 - var_f3)) / (var_f2 - var_f3);
        asm { nop }
        asm { nop }
        var_f20 += temp_f0_2;
    }
    arg0->x0 = arg1->x1A0 + (var_f20 * shSinF(arg1->x170));
    arg0->x8 = arg1->x1A8 + (var_f20 * shCosF(arg1->x170));
    vcTransRotRoadArea(sp60, (s8 *)(temp_s0 + 0x50), arg0);
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(sp60, (void *)(&sp60[2]), (s8 *)(temp_s0 + 0x18));
    vcRotTransRoadArea(sp60, (s8 *)(temp_s0 + 0x90), sp60);
    arg0->x0 = sp60[0];
    arg0->x8 = sp60[2];
}
