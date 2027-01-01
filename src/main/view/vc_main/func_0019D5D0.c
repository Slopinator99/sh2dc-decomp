/* CFLAGS: -O2,p */
/* vcRetCurCamMvType (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

typedef struct VC_CAM_DATA {
    s8 pad0[0x6C];
    u8 cam_mv_type;
} VC_CAM_DATA;

typedef struct VC_WORK {
    s8 pad0[0x10];
    s32 f10;
    s8 pad14[0xAA30 - 0x14];
    VC_CAM_DATA *pAA30;
} VC_WORK;

s32 vcRetThroughDoorCamEndF(void);
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(VC_WORK *, s32);

u8 vcRetCurCamMvType(VC_WORK *w_p) {
    if (w_p->f10 != 0) {
        if (vcRetThroughDoorCamEndF() == 0) {
            return 5;
        }
        vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(w_p, 1);
    }
    return w_p->pAA30->cam_mv_type;
}
