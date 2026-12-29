/* CFLAGS: -O2,p */
/* vcRenewalBaseCamAngAndAdjustOfsCamAng (src/view/vc_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
void shMulMatrix(void *, void *, void *);
s32 vwRotMatrixYXZ();
void vwMatrixToAngleYXZ(void *, void *);
s32 vbTransposeMatrixWithoutTr();
void vcRenewalBaseCamAngAndAdjustOfsCamAng(s8 *arg0, f32 *arg1) {
    float sp30[16] __attribute__((aligned(16)));
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    float spF0[16] __attribute__((aligned(16)));
    float sp130[16] __attribute__((aligned(16)));

    vuUnitMatrix(spF0);
    vuUnitMatrix(sp30);
    vuUnitMatrix(sp70);
    vuUnitMatrix(sp130);
    vwRotMatrixYXZ((float *)(arg0 + 0x150), sp30);
    vwRotMatrixYXZ((float *)(arg1), sp70);
    vbTransposeMatrixWithoutTr(spB0, sp70);
    vwRotMatrixYXZ((float *)(arg0 + 0x130), sp130);
    shMulMatrix(spF0, spB0, sp30);
    shMulMatrix(sp130, spF0, sp130);
    vwMatrixToAngleYXZ((s8 *)(arg0 + 0x130), sp130);
    vuCopy((s8 *)(arg0 + 0x150), arg1);
}
