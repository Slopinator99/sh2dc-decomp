/* CFLAGS: -O1,p */
/* vcSetEventCamParamRefView (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

void vcUserWatchTarget(float* watch_tgt_pos, _VC_WATCH_MV_PARAM* watch_prm_p, float rot_z, int warp_watch_f);
void vcUserCamTarget(float* cam_tgt_pos, _VC_CAM_MV_PARAM* cam_prm_p, int warp_cam_f);
void vcSetEventCamParamRefView(float* vp, _VC_CAM_MV_PARAM* cam_prm_p, float* vr, _VC_WATCH_MV_PARAM* watch_prm_p, float rot_z, int warp_flg);

void vcSetEventCamParamRefView(f32 *vp, _VC_CAM_MV_PARAM *cam_prm_p, f32 *vr, _VC_WATCH_MV_PARAM *watch_prm_p, f32 rot_z, s32 warp_flg) {
    s32 temp_s0;

    temp_s0 = warp_flg;
    vcUserCamTarget(vp, cam_prm_p, temp_s0);
    vcUserWatchTarget(vr, watch_prm_p, rot_z, temp_s0);
}
