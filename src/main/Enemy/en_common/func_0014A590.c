/* CFLAGS: -O2,p */
/* enSetTrans (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"

void enGetSkeletonVector(f32 *, void *, s32);
extern char D_002D2DC0[];
typedef struct { s16 num1; s16 num2; f32 rate; } S2;
void enSetTrans(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    VuVec sp40;
    S2 *temp_s1;

    temp_s1 = (void *)((signed char *)(D_002D2DC0 + (arg0->kind * 8)));
    if (temp_s1->rate != 0.0f) {
        enGetSkeletonVector(sp30, arg0, temp_s1->num1);
        enGetSkeletonVector(sp40, arg0, temp_s1->num2);
        vuAdd(sp30, sp30, sp40);
        vuScale(sp30, sp30, temp_s1->rate);
        arg0->tx = sp30[0];
        arg0->tz = sp30[2];
    }
}
