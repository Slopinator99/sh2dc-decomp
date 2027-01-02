/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

extern s32 *drawEnvGetCurrent(void);
s32 DramaDemoNumber(void);
s32 sh2gfw_Check_ParallelDemoLight(s32);
void sh2gfw_Set_DemoRefrectionHighLight(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void sh2gde_Get_EyeDir(f32 *);
void sceVu0CopyVector(f32 *, f32 *);
extern FloatArray4 D_01F27E00, D_01F27E10, D_01F27E20, D_01F27E30, D_01F27E40, D_01F27E50, D_01F27E60, D_01F27E70;
extern f32 D_01F27E1C, D_1144FB0;

void func_01F26740(void) {
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;
    s32 st;
    s32 room;

    if (DramaDemoNumber() == 0) {
        st = sh2gfw_Check_ParallelDemoLight(1);
        room = *drawEnvGetCurrent();
        if (room == 0xB00AD || room == 0xB00B1 || room == 0xB005D || room == 0xB00B5) {
            sceVu0CopyVector(D_01F27E30, D_01F27E20);
            sceVu0CopyVector(D_01F27E50, D_01F27E40);
            sh2gde_Get_EyeDir(D_01F27E20);
            dot = vuInnerProductN(D_01F27E20, D_01F27E50);
            vuOuterProduct(side, D_01F27E20, D_01F27E50);
            vuNormalize(side, side);
            vuOuterProduct(up, D_01F27E50, side);
            k = 0.1f / (2.0f + dot);
            if (k < 0.0333f) {
                k = 0.0f;
            }
            vuScale(up, up, k);
            vuAdd(dir, up, D_01F27E50);
            dir[1] += D_01F27E1C;
            vuNormalize(D_01F27E40, dir);
            if (st == 0) {
                sh2gfw_Set_PallarelLight(D_01F27E40, D_01F27E00, -2);
            }
        }
    } else {
        switch (DramaDemoNumber()) {
        case 0x43:
            sh2gfw_Set_DemoRefrectionHighLight(D_01F27E60, D_01F27E10);
            break;
        case 0x44:
            if (D_1144FB0 < 193.0f) {
                sh2gfw_Set_DemoRefrectionHighLight(D_01F27E70, D_01F27E10);
            }
            break;
        }
    }
}
