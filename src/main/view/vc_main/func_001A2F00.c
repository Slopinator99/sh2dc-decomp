/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

#define NULL ((void *)0)
f32 shAtanV(void *);
f32 shSinCosV(void *, f32);
f32 vcGetNearestNEAR_ROAD_DATA(void *, u8, u8, f32 *, void *, s32);
f32 vcFlipFromCamExclusionArea(void *, void *, void *, void *, f32, u8);
f32 vcTransRotRoadArea(float *, float *, float *);
f32 vcRotTransRoadArea(float *, float *, float *);
float vcGetMinInRoadDist(void);

extern s32 D_002E2BE0;

typedef struct { s8 p0[0x60]; float v60[1]; s8 p64[0x4]; f32 cam_tgt_pos_2; s8 p6C[0x34]; float xA0[79]; f32 chara_eye_ang_y; s8 p1E0[0xA850]; s8 *cur_near_road_road_p; } Arg1;
typedef struct { s8 p0[0x44]; s32 flags; s8 p48[0x4]; u8 x4C; } S2;
typedef struct { s8 p0[0x18]; f32 rd_min_hx; f32 rd_max_hx; f32 rd_min_hz; f32 rd_max_hz; s8 p28[0x28]; float v50[4]; s8 p60[0x30]; float v90[4]; } S3;
typedef struct { f32 x; s8 p4[0x4]; f32 z; } Arg0;
#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
void vcCamTgtMvVecIsFlipedFromCharaFront(Arg0 *arg0, Arg1 *arg1, f32 fparg0, u8 arg2) {
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    VuVec sp80;
    VuVec sp90;
    f32 spA8;
    S3 *spAC;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f21;
    f32 var_f21_2;
    f32 var_f22;
    f32 var_f23;
    f32 var_f24;
    S2 *temp_v1;

    vuAddXYZ(sp50, arg0, arg1->v60);
    sp50[1] = 0.0f;
    sp50[3] = 1.0f;
    var_f22 = vcFlipFromCamExclusionArea((f32 *)(&spA8), arg1->xA0, sp50, (f32 *)((s8 *)arg1 + 0x1A0), arg1->chara_eye_ang_y, arg2);
    if (!(var_f22 <= 0.0f)) {
        var_f21 = (var_f22 > 250.0f) ? 250.0f : var_f22;
        vuZero(sp80);
        shSinCosV(sp80, spA8);
        vuScaleXYZ(sp60, sp80, var_f21);
        vuAddXYZ(sp60, sp50, sp60);
        temp_v1 = (void *)(arg1->cur_near_road_road_p);
        if (!(temp_v1->flags & 0x80)) {
            spAC = (void *)((int *)((s8 *)arg1 + 0xAA30));
        } else {
            {
                u8 n = temp_v1->x4C;

                temp_f0_2 = vcGetNearestNEAR_ROAD_DATA((s8 *)(&spAC), 0, n, sp50, arg1, 1);
            }
            if (spAC == NULL) {
                spAC = (void *)(&D_002E2BE0);
            } else if (!(temp_f0_2 <= 0.0f)) {
                spAC = (void *)((int *)((s8 *)arg1 + 0xAA30));
            }
        }
        vuScaleXYZ(sp70, sp80, var_f22);
        vuAddXYZ(sp70, sp50, sp70);
        temp_f0_3 = vcGetMinInRoadDist();
        var_f21_2 = spAC->rd_min_hx + temp_f0_3;
        var_f22 = spAC->rd_max_hx - temp_f0_3;
        var_f23 = spAC->rd_min_hz + temp_f0_3;
        var_f24 = spAC->rd_max_hz - temp_f0_3;
        if (!(var_f21_2 <= var_f22)) {
            var_f22 = (var_f21_2 + var_f22) / 2.0f;
            var_f21_2 = var_f22;
        }
        if (!(var_f23 <= var_f24)) {
            var_f24 = (var_f23 + var_f24) / 2.0f;
            var_f23 = var_f24;
        }
        vcTransRotRoadArea(sp90, spAC->v50, sp70);
        sp90[0] = CLAMP(sp90[0], var_f21_2, var_f22);
        sp90[2] = CLAMP(sp90[2], var_f23, var_f24);
        vcRotTransRoadArea(sp70, spAC->v90, sp90);
        arg0->x = sp70[0] - arg1->v60[0];
        arg0->z = sp70[2] - arg1->cam_tgt_pos_2;
        if (!(vuLengthXZ(arg0) <= fparg0)) {
            shSinCosV(sp80, shAtanV(arg0));
            vuScaleXYZ(arg0, sp80, fparg0);
        }
    }
}
