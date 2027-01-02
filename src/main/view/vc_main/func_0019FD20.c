/* CFLAGS: -O2,p */
/* vcMakeNormalWatchTgtPos (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "stage_data.h"

f32 shAngleRegulate(f32);
void vcSetWatchTgtXzPos(float *, float *, float *, float, float, float);
void vcSetWatchTgtYParam(void *, _VC_WORK *, int, float);
void vwAngleToVector(f32, void *, void *);
extern SubCharacter *D_003FF780;
extern Stage_Data *stage;
extern f32 D_003C35F0[];
extern f32 D_003C3600[];
extern s8 *D_01101800;
typedef struct { s8 p0[0x70]; f32 tmp_fix_ang_x; f32 tmp_fix_ang_y; s8 p78[0x4]; f32 tmp_fix_cam2wth_dist; } S1;
typedef struct { s8 p0[0xC]; s32 w; } Arg0;
typedef struct { s8 p[0x70]; float cam_pos[4]; s8 q[0x120]; float chara_pos[4]; } A2;
void vcMakeNormalWatchTgtPos(Arg0 *arg0, s32 *arg1, _VC_WORK *arg2, s32 arg3, s32 arg4) {
    VuVec sp50;
    VuVec sp60;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f13;
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;

    *arg1 = 0;
    temp_v1 = arg3 & 0xFF;
    if (temp_v1 == 2) {
        vuUnitW(sp50);
        sp50[0] = ((S1 *)arg2->cur_near_road.road_p)->tmp_fix_ang_x;
        sp50[1] = shAngleRegulate(((S1 *)arg2->cur_near_road.road_p)->tmp_fix_ang_y + arg2->fix_man.add_ang_y);
        vwAngleToVector(((S1 *)arg2->cur_near_road.road_p)->tmp_fix_cam2wth_dist, sp60, sp50);
        vuAdd(arg0, sp60, (s8 *)arg2 + 0x70);
        arg0->w = 0x3F800000;
        return;
    }
    temp_f2 = vuDistXZ((s8 *)arg2 + 0x1A0, (s8 *)arg2 + 0x70);
    switch (temp_v1) {
    default:
    case 3:
    case 1:
        var_f13 = D_003C35F0[arg4 & 0xFF] / 2.0f;
        var_f12 = 0.0f;
        break;
    case 5:
    case 0:
    case 4:
        if ((stage->glb_crd == 1) && !(D_003FF780->pos.x < -20000.0f)) {
            var_f13 = 1.75f * D_003C35F0[arg4 & 0xFF];
            var_f0 = 1.75f * D_003C3600[arg4 & 0xFF];
        } else if (D_003FF780->status & 0x20000) {
            var_f13 = 2550.0f;
            var_f0 = 5610.0f;
        } else {
            var_f13 = D_003C35F0[arg4 & 0xFF];
            var_f0 = D_003C3600[arg4 & 0xFF];
        }
        temp_f0 = var_f13 + var_f0;
        if (temp_f2 < temp_f0) {
            var_f12 = temp_f0 - temp_f2;
        } else {
            var_f12 = 0.0f;
        }
        break;
    }
    temp_f20 = ((_VC_WORK *)D_01101800)->user_cam_mv_prm.max_spd_y + arg2->chara_bottom_y;
    vcSetWatchTgtXzPos((float *)arg0, ((A2 *)arg2)->chara_pos, ((A2 *)arg2)->cam_pos, var_f12, var_f13, arg2->chara_eye_ang_y);
    vcSetWatchTgtYParam(arg0, arg2, arg3, temp_f20);
}
