/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

extern FloatArray4 D_01F292F0;
extern f32 D_01F2930C;
extern FloatArray4 D_01F29310;
extern FloatArray4 D_01F29320;
extern FloatArray4 D_01F29330;
extern FloatArray4 D_01F29340;
s32 sh2gfw_Check_ParallelDemoLight(s32);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
s32 *drawEnvGetCurrent(void);
void sh2gde_Get_EyeDir(f32 *);
void sceVu0CopyVector(f32 *, f32 *);

void func_01F25500(void) {
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;
    s32 st;

    st = sh2gfw_Check_ParallelDemoLight(1);
    if (*drawEnvGetCurrent() == 0xB0059) {
        sceVu0CopyVector(D_01F29320, D_01F29310);
        sceVu0CopyVector(D_01F29340, D_01F29330);
        sh2gde_Get_EyeDir(D_01F29310);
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
            sh2gfw_Set_PallarelLight(D_01F29330, D_01F292F0, -2);
        }
    }
}
