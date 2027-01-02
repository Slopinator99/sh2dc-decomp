/* CFLAGS: -O2,p */
/* vcMakeIdealCamPosForFixAngCam (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(f32 *, f32 *, float *);
f32 vcGetXZSumDistFromLimArea(f32 *, f32 *, f32, f32, f32, f32, f32, f32, s32);
f32 vcTransRotRoadArea(float *, float *, float *);
f32 vcRotTransRoadArea(float *, float *, float *);
extern unsigned short D_010F6DD8;
typedef struct { s8 p0[0x70]; f32 tmp_fix_ang_x; f32 tmp_fix_ang_y; f32 tmp_fix_ofs_hy; f32 tmp_fix_cam2wth_dist; } S1;
typedef struct { s8 p0[0x70]; float v70[4]; s8 p80[0x120]; float v1A0[3]; s8 p1AC[0x8]; f32 chara_top_y; s8 p1B8[0x24]; f32 chara_eye_ang_y; s8 p1E0[0x8]; s32 fix_man_exception_f; f32 fix_man_add_ang_y; f32 fix_man_add_rd_x; f32 fix_man_add_rd_z; s8 p1F8[0xA838]; S1 *cur_near_road_road_p; s8 pAA34[0x14]; f32 cur_near_road_rd_min_hx; f32 cur_near_road_rd_max_hx; f32 cur_near_road_rd_min_hz; f32 cur_near_road_rd_max_hz; s8 pAA58[0x28]; float hAA80[16]; float hAAC0[16]; } Arg1;
typedef struct { f32 x; f32 y; float v8[1]; } Arg0;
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
        arg1->fix_man_exception_f = 0;
        arg1->fix_man_add_ang_y = 0.0f;
        arg1->fix_man_add_rd_x = 0.0f;
        arg1->fix_man_add_rd_z = 0.0f;
    }
    vuUnitW(sp40);
    sp40[0] = arg1->cur_near_road_road_p->tmp_fix_ang_x;
    sp40[1] = shAngleRegulate(arg1->cur_near_road_road_p->tmp_fix_ang_y + arg1->fix_man_add_ang_y);
    sp50[0] = arg1->cur_near_road_rd_min_hx + arg1->fix_man_add_rd_x;
    sp50[1] = arg1->cur_near_road_rd_max_hx + arg1->fix_man_add_rd_x;
    sp50[2] = arg1->cur_near_road_rd_min_hz + arg1->fix_man_add_rd_z;
    sp50[3] = arg1->cur_near_road_rd_max_hz + arg1->fix_man_add_rd_z;
    vcTransRotRoadArea(sp70, arg1->hAA80, arg1->v1A0);
    vcGetXZSumDistFromLimArea((f32 *)(&sp88), (f32 *)(&sp8C), sp70[0], sp70[2], arg1->cur_near_road_rd_min_hx, arg1->cur_near_road_rd_max_hx, arg1->cur_near_road_rd_min_hz, arg1->cur_near_road_rd_max_hz, 0);
    sp88 = fpAbs(sp88);
    temp_f0 = fpAbs(sp8C);
    sp8C = temp_f0;
    temp_f20 = 1000.0f + (fpMax(sp88, temp_f0) / 2.0f);
    temp_f1 = arg1->cur_near_road_road_p->tmp_fix_cam2wth_dist / 2000.0f;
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
    temp_f22 = arg1->v1A0[0] + (var_f21 * shSinF(arg1->chara_eye_ang_y));
    arg0->x = temp_f22 + (temp_f20 * shSinF(3.1415927f + sp40[1]));
    temp_f21 = arg1->v1A0[2] + (var_f21 * shCosF(arg1->chara_eye_ang_y));
    arg0->v8[0] = temp_f21 + (temp_f20 * shCosF(3.1415927f + sp40[1]));
    arg0->y = arg1->v1A0[1];
    arg1->chara_top_y += arg1->cur_near_road_road_p->tmp_fix_ofs_hy;
    vcTransRotRoadArea((float *)arg0, arg1->hAA80, (float *)arg0);
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST((f32 *)(arg0), arg0->v8, sp50);
    vcRotTransRoadArea((float *)arg0, arg1->hAAC0, (float *)arg0);
}
