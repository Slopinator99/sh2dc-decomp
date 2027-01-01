/* vcUserCamTarget (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)

extern u16 D_010F6DD8;
extern s32 D_010F6E30[4];
extern f32 D_003C35B0[4];
extern f32 D_010F6E1C[4];

void vcUserCamTarget(register s32 *arg0, _VC_CAM_MV_PARAM *arg1, s32 arg2) {
    register s32 *s;

    D_010F6DD8 &= 0xFFFA;
    D_010F6DD8 |= 1;
    if (arg2 != 0) {
        D_010F6DD8 |= 4;
    }
    s = D_010F6E30;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    if (arg1 == NULL) {
        *(_VC_CAM_MV_PARAM *)D_010F6E1C = *(_VC_CAM_MV_PARAM *)D_003C35B0;
    } else {
        *(_VC_CAM_MV_PARAM *)D_010F6E1C = *arg1;
    }
}
