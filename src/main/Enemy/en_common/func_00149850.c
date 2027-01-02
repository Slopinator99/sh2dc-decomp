/* CFLAGS: -O2,p */
/* enGetSkeletonVector (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"

#define NULL ((void *)0)
typedef struct { s8 p0[0x4]; s32 parent; s8 p8[0x98]; s32 *des_t_x; } S2;
typedef struct { s32 x; f32 y; s32 z; } Arg0;
void enGetSkeletonVector(Arg0 *arg0, EnLOCAL_DATA *arg1, s32 arg2) {
    s32 *var_a3;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_a4;
    S2 *temp_v1;

    temp_v1 = (void *)((s8 *)arg1->scp);
    var_a3 = temp_v1->des_t_x;
    if ((var_a3 == NULL) || !(temp_v1->parent & 0x10)) {
        vuZero(arg0);
        return;
    }
    for (var_a4 = 0; (var_a4 < arg2) && (*var_a3 != 0); var_a4 += 1) {
        var_a3 = (int *)(*var_a3);
    }
    vuCopyPoint(arg0, (s8 *)(var_a3 + 4) + 0x30);
    if (arg1->x0B < 0xA) {
        arg0->z = 0;
        arg0->x = 0;
        if ((arg0->y > arg1->tall) || (arg0->y < -arg1->tall)) {
            arg0->y = 0.0f;
        }
    }
}
