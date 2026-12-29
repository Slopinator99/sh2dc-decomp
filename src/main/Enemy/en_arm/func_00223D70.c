/* CFLAGS: -O2,p */
/* enARMGetHandPos (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
void enGetSkeletonMatrix(f32 *, void *, s32);
f32 shRotMatrixY(f32, void *, void *);
typedef struct { s8 p0[0x34]; f32 x34; } S1;
typedef struct { s8 p0[0x20]; S1 *x20; } Arg1;
void enARMGetHandPos(s32 *arg0, Arg1 *arg1, s32 arg2) {
    float sp30[16] __attribute__((aligned(16)));

    enGetSkeletonMatrix(sp30, arg1, arg2 + 0xB);
    vuUnitW(arg0);
    *arg0 = 0x44098000;
    vuApplyMatrix(arg0, sp30, arg0);
    vuUnitMatrix(sp30);
    shRotMatrixY(arg1->x20->x34, sp30, sp30);
    vuApplyMatrix(arg0, sp30, arg0);
}
