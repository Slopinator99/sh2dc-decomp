/* vcUserWatchTarget (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)

extern u16 D_010F6DD8;
extern s32 D_010F6E90[4];
extern f32 vcSelfViewTimer;
extern f32 D_003C3560[4];
extern f32 D_010F6E78[4];

void vcUserWatchTarget(register s32 *arg0, _VC_WATCH_MV_PARAM *arg1, s32 arg2, f32 f) {
    register s32 *s;

    D_010F6DD8 &= 0xFF7D;
    D_010F6DD8 |= 2;
    if (arg2 != 0) {
        D_010F6DD8 |= 8;
    }
    s = D_010F6E90;
    asm {
        lq t7, 0(arg0)
        sq t7, 0(s)
    }
    vcSelfViewTimer = f;
    if (arg1 == NULL) {
        *(_VC_WATCH_MV_PARAM *)D_010F6E78 = *(_VC_WATCH_MV_PARAM *)D_003C3560;
    } else {
        *(_VC_WATCH_MV_PARAM *)D_010F6E78 = *arg1;
    }
}
