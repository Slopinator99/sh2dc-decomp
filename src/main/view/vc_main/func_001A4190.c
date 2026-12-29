/* CFLAGS: -O2,p */
/* vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef float f32;
void vbApplyMatrixWithoutTr(void *, void *, f32 *);
f32 vwVectorToAngle(f32 *, f32 *);
typedef struct { s8 p0[0x4]; f32 x4; } Arg3;
void vcMakeOfsCam2CharaBottomAndTopAngByBaseMatT(f32 *arg0, f32 *arg1, s8 *arg2, Arg3 *arg3, s8 *arg4, f32 fparg0, f32 fparg1) {
    VuVec sp70;

    vuSubXYZ(sp70, arg4, arg3);
    sp70[1] = fparg0 - arg3->x4;
    vbApplyMatrixWithoutTr(sp70, arg2, sp70);
    vwVectorToAngle((f32 *)(arg0), sp70);
    vuSubXYZ(sp70, arg4, arg3);
    sp70[1] = fparg1 - arg3->x4;
    vbApplyMatrixWithoutTr(sp70, arg2, sp70);
    vwVectorToAngle((f32 *)(arg1), sp70);
}
