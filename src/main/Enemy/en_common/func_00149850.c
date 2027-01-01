/* CFLAGS: -O2,p */
/* enGetSkeletonVector (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"

#define NULL ((void *)0)
typedef struct { s8 p0[0x4]; s32 x4; s8 p8[0x98]; s32 *xA0; } S2;
typedef struct { s32 x0; f32 x4; s32 x8; } Arg0;
void enGetSkeletonVector(Arg0 *arg0, EnLOCAL_DATA *arg1, s32 arg2) {
    s32 *var_a3;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a4;
    S2 *temp_v1;

    temp_v1 = (void *)((s8 *)arg1->scp);
    var_a3 = temp_v1->xA0;
    if ((var_a3 == NULL) || !(temp_v1->x4 & 0x10)) {
        vuZero(arg0);
        return;
    }
    for (var_a4 = 0; (var_a4 < arg2) && (*var_a3 != 0); var_a4 += 1) {
        var_a3 = (int *)(*var_a3);
    }
    vuCopyPoint(arg0, (s8 *)(var_a3 + 4) + 0x30);
    if (arg1->x0B < 0xA) {
        arg0->x8 = 0;
        arg0->x0 = 0;
        if ((arg0->x4 > arg1->tall) || (arg0->x4 < -arg1->tall)) {
            arg0->x4 = 0.0f;
        }
    }
}
