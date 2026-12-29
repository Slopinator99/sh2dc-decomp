/* CFLAGS: -O2,p */
/* clAddWallCollectVector (src/Collision/cl_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } Arg0;
void clAddWallCollectVector(Arg0 *arg0, Arg0 *arg1, s32 *arg2) {
    VuVec sp0;

    if (*arg2 == 0) {
        vuCopy(arg0, arg1);
    } else {
        vuAdd(sp0, arg0, arg1);
        if (arg0->x0 > arg1->x0) {
            sp0[0] = (sp0[0] < arg1->x0) ? arg1->x0 : ((sp0[0] > arg0->x0) ? arg0->x0 : sp0[0]);
        } else {
            sp0[0] = (sp0[0] < arg0->x0) ? arg0->x0 : ((sp0[0] > arg1->x0) ? arg1->x0 : sp0[0]);
        }
        if (arg0->x8 > arg1->x8) {
            sp0[2] = (sp0[2] < arg1->x8) ? arg1->x8 : ((sp0[2] > arg0->x8) ? arg0->x8 : sp0[2]);
        } else {
            sp0[2] = (sp0[2] < arg0->x8) ? arg0->x8 : ((sp0[2] > arg1->x8) ? arg1->x8 : sp0[2]);
        }
        vuCopy(arg0, sp0);
    }
    *arg2 += 1;
}
