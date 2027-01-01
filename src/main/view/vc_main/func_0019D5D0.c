/* CFLAGS: -O2,p */
/* vcRetCurCamMvType (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

typedef struct VC_CAM_DATA {
    s8 pad0[0x6C];
    u8 cam_mv_type;
} VC_CAM_DATA;


s32 vcRetThroughDoorCamEndF(void);
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(_VC_WORK *, s32);

u8 vcRetCurCamMvType(_VC_WORK *w_p) {
    if (w_p->through_door.active_f != 0) {
        if (vcRetThroughDoorCamEndF() == 0) {
            return 5;
        }
        vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(w_p, 1);
    }
    return ((VC_CAM_DATA *)w_p->cur_near_road.road_p)->cam_mv_type;
}
