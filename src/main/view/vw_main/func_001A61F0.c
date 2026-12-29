/* CFLAGS: -O2,p */
/* vwSetCoordRefAndEntou (src/view/vw_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
s32 vwRotMatrixYXZ();
extern s32 D_01101A10;
extern s32 D_01101AA4;
extern s32 D_01101A20;
extern f32 D_01101A50;
extern f32 D_01101A54;
extern f32 D_01101A58;
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void vwSetCoordRefAndEntou(s32 arg0, Arg1 *arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    VuVec sp30;

    D_01101A10 = 0;
    D_01101AA4 = arg0;
    sp30[0] = shAtan2(fparg3, -fparg2);
    sp30[1] = fparg0;
    sp30[2] = fparg1;
    sp30[3] = 1.0f;
    sp30[0] *= -1.0f;
    sp30[1] += 3.1415927f;
    sp30[0] = shAngleRegulate(sp30[0]);
    sp30[1] = shAngleRegulate(sp30[1]);
    sp30[2] = shAngleRegulate(sp30[2]);
    vuUnitMatrix((s8 *)(&D_01101A20));
    vwRotMatrixYXZ(sp30, &D_01101A20);
    D_01101A50 = arg1->x0 + (fparg3 * shSinF(fparg0));
    D_01101A54 = arg1->x4 + fparg2;
    D_01101A58 = arg1->x8 + (fparg3 * shCosF(fparg0));
}
