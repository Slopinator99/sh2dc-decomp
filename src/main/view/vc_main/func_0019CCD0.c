/* vcUserCamTarget (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)

typedef struct { f32 x, y, z, w; } V4;
extern u16 D_010F6DD8;
extern s32 D_010F6E30[4];
extern f32 D_003C35B0[4];
extern f32 D_010F6E1C[4];

void vcUserCamTarget(register s32 *arg0, V4 *arg1, s32 arg2) {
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
        *(V4 *)D_010F6E1C = *(V4 *)D_003C35B0;
    } else {
        *(V4 *)D_010F6E1C = *arg1;
    }
}
