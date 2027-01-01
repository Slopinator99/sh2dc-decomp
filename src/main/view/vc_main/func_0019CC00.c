/* vcUserWatchTarget (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)

typedef struct { f32 x, y, z, w; } V4;
extern u16 D_010F6DD8;
extern s32 D_010F6E90[4];
extern f32 vcSelfViewTimer;
extern f32 D_003C3560[4];
extern f32 D_010F6E78[4];

void vcUserWatchTarget(register s32 *arg0, V4 *arg1, s32 arg2, f32 f) {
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
        *(V4 *)D_010F6E78 = *(V4 *)D_003C3560;
    } else {
        *(V4 *)D_010F6E78 = *arg1;
    }
}
