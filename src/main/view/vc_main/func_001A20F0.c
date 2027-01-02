/* CFLAGS: -O2,p */
#include "types.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "stage_data.h"

f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(void *, void *, _VC_LIMIT_AREA *);
f32 vwRet3DLength(f32, f32, f32);
f32 vcTransRotRoadArea(void *, void *, void *);
f32 vcRotTransRoadArea(void *, void *, void *);
extern SubCharacter *D_003FF780;
extern Stage_Data *stage;
extern u8 D_01236268;

extern f32 D_003C3620;
extern f32 D_003C3630;
extern f32 D_003C3640;

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
typedef struct { f32 x; f32 y; f32 z; s32 w; } Arg0;
typedef struct { s8 p0[0x6C]; s32 cam_mv_type; f32 x70; } S3;
typedef struct { s8 p0[0x38]; f32 sw_min_hz; f32 sw_max_hz; } S4;
void vcMakeIdealCamPosUseVC_ROAD_DATA(Arg0 *arg0, _VC_WORK *arg1, s32 arg2) {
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

    temp_f20 = 3.1415927f + arg1->chara_eye_ang_y;
    var_f0 = shAngleRegulate(arg1->cam_chara2ideal_ang_y - temp_f20);
    if (!(fpAbs(arg1->chara_ang_spd_y) <= 0.34906584f)) {
        var_f0 = CLAMP(var_f0, -0.20943952f, 0.20943952f);
    } else if (!(var_f0 < 0.0f)) {
        var_f0 = 0.20943952f;
    } else {
        var_f0 = -0.20943952f;
    }
    if ((D_01236268 == 1) || (D_003FF780->status & 0x20000)) {
        arg1->cam_chara2ideal_ang_y = shAngleRegulate(temp_f20);
    } else {
        arg1->cam_chara2ideal_ang_y = shAngleRegulate(var_f0 + temp_f20);
    }
    if ((stage->glb_crd == 1) && !(D_003FF780->pos.x < -20000.0f)) {
        var_f20 = 1.75f * *(f32 *)((s8 *)&D_003C3620 + ((arg2 & 0xFF) * 4));
    } else if (D_003FF780->status & 0x20000) {
        var_f20 = 2550.0f;
    } else {
        var_f20 = *(f32 *)((s8 *)&D_003C3620 + ((arg2 & 0xFF) * 4));
    }
    arg0->x = arg1->chara_pos[0] + (var_f20 * shSinF(arg1->cam_chara2ideal_ang_y));
    arg0->z = arg1->chara_pos[2] + (var_f20 * shCosF(arg1->cam_chara2ideal_ang_y));
    temp_a0 = (void *)((s8 *)arg1->cur_near_road.road_p);
    temp_v1 = temp_a0->cam_mv_type;
    switch (temp_v1) {
    case 0:
        arg0->y = arg1->ideal_cam_pos_h + ((S3 *)(s8 *)arg1->cur_near_road.road_p)->x70;
        break;
    case 1:
        arg0->y = arg1->ideal_cam_pos_h;
        break;
    }
    arg0->w = 0x3F800000;
    sp78 = 0.0f;
    sp7C = 0.0f;
    temp_s0 = (s8 *)arg1 + 0xAA30;
    temp_f21 = fpAbs(arg1->cam_pos[1] - arg1->chara_pos[1]);
    temp_f21 = fpMax(temp_f21 - 750.0f, 0.0f);
    arg0->y = CLAMP(arg0->y, (*(S4 **)temp_s0)->sw_max_hz, (*(S4 **)temp_s0)->sw_min_hz);
    vcTransRotRoadArea(sp60, (s8 *)(temp_s0 + 0x50), (s8 *)arg1 + 0x1A0);
    sp78 = sp60[0];
    sp7C = sp60[2];
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST((void *)(&sp78), (void *)(&sp7C), (_VC_LIMIT_AREA *)((s8 *)(temp_s0 + 0x18)));
    vuUnitW(sp60);
    sp60[0] = sp78;
    sp60[2] = sp7C;
    vcRotTransRoadArea(sp60, (s8 *)(temp_s0 + 0x90), sp60);
    sp78 = sp60[0];
    sp7C = sp60[2];
    temp_f0_2 = vwRet3DLength(sp78 - arg1->chara_pos[0], temp_f21, sp7C - arg1->chara_pos[2]);
    if ((stage->glb_crd == 1) && !(D_003FF780->pos.x < -20000.0f)) {
        temp_a0_2 = (arg2 & 0xFF) * 4;
        var_f3 = 1.75f * *(f32 *)((s8 *)&D_003C3630 + temp_a0_2);
        var_f2 = 1.75f * *(f32 *)((s8 *)&D_003C3640 + temp_a0_2);
    } else if (D_003FF780->status & 0x20000) {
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
    arg0->x = arg1->chara_pos[0] + (var_f20 * shSinF(arg1->cam_chara2ideal_ang_y));
    arg0->z = arg1->chara_pos[2] + (var_f20 * shCosF(arg1->cam_chara2ideal_ang_y));
    vcTransRotRoadArea(sp60, (s8 *)(temp_s0 + 0x50), arg0);
    vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(sp60, (void *)(&sp60[2]), (_VC_LIMIT_AREA *)((s8 *)(temp_s0 + 0x18)));
    vcRotTransRoadArea(sp60, (s8 *)(temp_s0 + 0x90), sp60);
    arg0->x = sp60[0];
    arg0->z = sp60[2];
}
