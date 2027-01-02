/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

extern FloatArray4 D_01F28C20;
extern f32 D_01F28C3C;
extern FloatArray4 D_01F28C40;
extern FloatArray4 D_01F28C50;
extern FloatArray4 D_01F28C60;
extern FloatArray4 D_01F28C70;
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
    if (*drawEnvGetCurrent() == 0xB0089) {
        sceVu0CopyVector(D_01F28C50, D_01F28C40);
        sceVu0CopyVector(D_01F28C70, D_01F28C60);
        sh2gde_Get_EyeDir(D_01F28C40);
        dot = vuInnerProductN(D_01F28C40, D_01F28C70);
        vuOuterProduct(side, D_01F28C40, D_01F28C70);
        vuNormalize(side, side);
        vuOuterProduct(up, D_01F28C70, side);
        k = 0.1f / (2.0f + dot);
        if (k < 0.0333f) {
            k = 0.0f;
        }
        vuScale(up, up, k);
        vuAdd(dir, up, D_01F28C70);
        dir[1] += D_01F28C3C;
        vuNormalize(D_01F28C60, dir);
        if (st == 0) {
            sh2gfw_Set_PallarelLight(D_01F28C60, D_01F28C20, -2);
        }
    }
}
