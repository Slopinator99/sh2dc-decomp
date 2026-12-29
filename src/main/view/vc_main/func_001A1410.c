/* CFLAGS: -O2,p */
/* vcMakeIdealCamPosForFixAngCam (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(f32 *, f32 *, float *);
f32 vcGetXZSumDistFromLimArea(f32 *, f32 *, f32, f32, f32, f32, f32, f32, s32);
f32 vcTransRotRoadArea(float *, float *, float *);
f32 vcRotTransRoadArea(float *, float *, float *);
extern unsigned short D_010F6DD8;
typedef struct { s8 p0[0x70]; f32 x70; f32 x74; f32 x78; f32 x7C; } S1;
typedef struct { s8 p0[0x70]; float v70[4]; s8 p80[0x120]; float v1A0[3]; s8 p1AC[0x8]; f32 x1B4; s8 p1B8[0x24]; f32 x1DC; s8 p1E0[0x8]; s32 x1E8; f32 x1EC; f32 x1F0; f32 x1F4; s8 p1F8[0xA838]; S1 *xAA30; s8 pAA34[0x14]; f32 xAA48; f32 xAA4C; f32 xAA50; f32 xAA54; s8 pAA58[0x28]; float hAA80[16]; float hAAC0[16]; } Arg1;
typedef struct { f32 x0; f32 x4; float v8[1]; } Arg0;
void vcMakeIdealCamPosForFixAngCam(Arg0 *arg0, Arg1 *arg1) {
    VuVec sp40;
    float sp50[8] __attribute__((aligned(16)));
    VuVec sp70;
    f32 sp88;
    f32 sp8C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f2;
    f32 var_f21;
    f32 r;

    if (D_010F6DD8 & 0x20) {
        arg1->x1E8 = 0;
        arg1->x1EC = 0.0f;
        arg1->x1F0 = 0.0f;
        arg1->x1F4 = 0.0f;
    }
    vuUnitW(sp40);
    sp40[0] = arg1->xAA30->x70;
    sp40[1] = shAngleRegulate(arg1->xAA30->x74 + arg1->x1EC);
    sp50[0] = arg1->xAA48 + arg1->x1F0;
    sp50[1] = arg1->xAA4C + arg1->x1F0;
    sp50[2] = arg1->xAA50 + arg1->x1F4;
    sp50[3] = arg1->xAA54 + arg1->x1F4;
    vcTransRotRoadArea(sp70, arg1->hAA80, arg1->v1A0);
    vcGetXZSumDistFromLimArea((f32 *)(&sp88), (f32 *)(&sp8C), sp70[0], sp70[2], arg1->xAA48, arg1->xAA4C, arg1->xAA50, arg1->xAA54, 0);
    sp88 = fpAbs(sp88);
    temp_f0 = fpAbs(sp8C);
    sp8C = temp_f0;
    temp_f20 = 1000.0f + (fpMax(sp88, temp_f0) / 2.0f);
    temp_f1 = arg1->xAA30->x7C / 2000.0f;
    var_f21 = 350.0f * temp_f1;
    temp_f2 = 3500.0f * temp_f1;
    temp_f0_2 = 750.0f * temp_f1;
    temp_f1_2 = vuDistXZ(arg1->v1A0, arg1->v70);
    if (!(temp_f1_2 < temp_f2)) {
        var_f21 = 0.0f;
    } else if (temp_f1_2 <= temp_f0_2) {
        var_f21 = var_f21;
    } else {
        r = (temp_f1_2 - temp_f2) / (temp_f0_2 - temp_f2);
        var_f21 = r * var_f21;
    }
    temp_f22 = arg1->v1A0[0] + (var_f21 * shSinF(arg1->x1DC));
    arg0->x0 = temp_f22 + (temp_f20 * shSinF(3.1415927f + sp40[1]));
    temp_f21 = arg1->v1A0[2] + (var_f21 * shCosF(arg1->x1DC));
    arg0->v8[0] = temp_f21 + (temp_f20 * shCosF(3.1415927f + sp40[1]));
    arg0->x4 = arg1->v1A0[1];
    arg1->x1B4 += arg1->xAA30->x78;
    vcTransRotRoadArea((float *)arg0, arg1->hAA80, (float *)arg0);
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST((f32 *)(arg0), arg0->v8, sp50);
    vcRotTransRoadArea((float *)arg0, arg1->hAAC0, (float *)arg0);
}
