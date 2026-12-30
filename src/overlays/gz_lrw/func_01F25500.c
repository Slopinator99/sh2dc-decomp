/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef float V4[4];
extern V4 D_01F292F0;
extern f32 D_01F2930C;
extern V4 D_01F29310;
extern V4 D_01F29320;
extern V4 D_01F29330;
extern V4 D_01F29340;
s32 func_183CA0(s32);
void func_183AE0(f32 *, f32 *, s32);
s32 *func_2413B0(void);
void func_17B740(f32 *);
void func_2BDE38(f32 *, f32 *);

void func_01F25500(void) {
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;
    s32 st;

    st = func_183CA0(1);
    if (*func_2413B0() == 0xB0059) {
        func_2BDE38(D_01F29320, D_01F29310);
        func_2BDE38(D_01F29340, D_01F29330);
        func_17B740(D_01F29310);
        dot = vuInnerProductN(D_01F29310, D_01F29340);
        vuOuterProduct(side, D_01F29310, D_01F29340);
        vuNormalize(side, side);
        vuOuterProduct(up, D_01F29340, side);
        k = 0.1f / (2.0f + dot);
        if (k < 0.0333f) {
            k = 0.0f;
        }
        vuScale(up, up, k);
        vuAdd(dir, up, D_01F29340);
        dir[1] += D_01F2930C;
        vuNormalize(D_01F29330, dir);
        if (st == 0) {
            func_183AE0(D_01F29330, D_01F292F0, -2);
        }
    }
}
