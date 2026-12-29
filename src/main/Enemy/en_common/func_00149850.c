/* CFLAGS: -O2,p */
/* enGetSkeletonVector (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
typedef struct { s8 p0[0xB]; s8 xB; s8 pC[0x14]; s8 *x20; s8 p24[0x60]; f32 x84; } Arg1;
typedef struct { s8 p0[0x4]; s32 x4; s8 p8[0x98]; s32 *xA0; } S2;
typedef struct { s32 x0; f32 x4; s32 x8; } Arg0;
void enGetSkeletonVector(Arg0 *arg0, Arg1 *arg1, s32 arg2) {
    s32 *var_a3;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a4;
    S2 *temp_v1;

    temp_v1 = (void *)(arg1->x20);
    var_a3 = temp_v1->xA0;
    if ((var_a3 == NULL) || !(temp_v1->x4 & 0x10)) {
        vuZero(arg0);
        return;
    }
    for (var_a4 = 0; (var_a4 < arg2) && (*var_a3 != 0); var_a4 += 1) {
        var_a3 = (int *)(*var_a3);
    }
    vuCopyPoint(arg0, (s8 *)(var_a3 + 4) + 0x30);
    if (arg1->xB < 0xA) {
        arg0->x8 = 0;
        arg0->x0 = 0;
        if ((arg0->x4 > arg1->x84) || (arg0->x4 < -arg1->x84)) {
            arg0->x4 = 0.0f;
        }
    }
}
