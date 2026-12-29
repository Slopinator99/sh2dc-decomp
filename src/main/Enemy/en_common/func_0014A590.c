/* CFLAGS: -O2,p */
/* enSetTrans (src/Enemy/en_common.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
void enGetSkeletonVector(f32 *, void *, s32);
extern char D_002D2DC0[];
typedef struct { s8 x0; s8 p1[0x63]; f32 x64; f32 x68; } Arg0;
typedef struct { s16 x0; s16 x2; f32 x4; } S2;
void enSetTrans(Arg0 *arg0) {
    VuVec sp30;
    VuVec sp40;
    S2 *temp_s1;

    temp_s1 = (void *)((signed char *)(D_002D2DC0 + (arg0->x0 * 8)));
    if (temp_s1->x4 != 0.0f) {
        enGetSkeletonVector(sp30, arg0, temp_s1->x0);
        enGetSkeletonVector(sp40, arg0, temp_s1->x2);
        vuAdd(sp30, sp30, sp40);
        vuScale(sp30, sp30, temp_s1->x4);
        arg0->x64 = sp30[0];
        arg0->x68 = sp30[2];
    }
}
