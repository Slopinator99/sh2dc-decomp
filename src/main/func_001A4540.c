/* CFLAGS: -O2,p */
/* vcMakeCamMatAndCamAngByBaseAngAndOfsAng: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

void shMulMatrix(float *, float *, float *);
f32 vcCamMatNoise(f32, f32, f32);
s32 vwRotMatrixYXZ();
f32 vwMatrixToAngleYXZ(void *, void *);
f32 shGetDT(void);
extern f32 D_010F6DC0;
extern int D_010F6E10;
typedef struct { f32 x0; f32 x4; } Arg2;
void vcMakeCamMatAndCamAngByBaseAngAndOfsAng(s8 *arg0, void *arg1, Arg2 *arg2, f32 *arg3, s8 *arg4) {
    float sp60[16] __attribute__((aligned(16)));
    float spA0[16] __attribute__((aligned(16)));
    s8 *temp_v0;

    vuUnitMatrix(sp60);
    vuUnitMatrix(spA0);
    if (D_010F6E10 != 0) {
        D_010F6DC0 += 30.0f * shGetDT();
        {
            f32 b = 1.8325957f;
            f32 c = 1.0471976f;

            arg2->x0 += (f32) D_010F6E10 * vcCamMatNoise(0.0026179939f, b, c);
        }
        arg2->x4 = arg2->x4 + ((f32) D_010F6E10 * vcCamMatNoise(0.0016362462f, 0.5235988f, -1.0471976f));
    }
    vwRotMatrixYXZ((float *)(arg2), sp60);
    vwRotMatrixYXZ((float *)(arg3), spA0);
    shMulMatrix(arg1, sp60, spA0);
    temp_v0 = (s8 *)arg1 + 0x30;
    vuUnitW(temp_v0);
    vuCopyXYZN(temp_v0, arg4);
    vwMatrixToAngleYXZ(arg0, arg1);
}
