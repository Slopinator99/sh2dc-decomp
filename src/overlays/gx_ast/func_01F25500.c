/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef float V4[4];
extern s32 *drawEnvGetCurrent(void);
s32 DramaDemoNumber(void);
s32 sh2gfw_Check_ParallelDemoLight(s32);
void sh2gfw_Set_DemoRefrectionHighLight(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void sh2gde_Get_EyeDir(f32 *);
void sceVu0CopyVector(f32 *, f32 *);
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; s32 w[4]; } Color;
extern V4 D_01F26830, D_01F26840, D_01F26850, D_01F26860, D_01F26870, D_01F26880, D_01F26890;
extern Q16 D_2D6E80;
extern f32 D_2D6B2C;
s32 sh2gfw_Get_NightOrDay(void);
void drawSetBlendRegs(s32, s32, Color *);

void func_01F25500(void) {
    Color color;
    VuVec dir;
    VuVec side;
    VuVec up;
    f32 k;
    f32 dot;

    switch (*drawEnvGetCurrent()) {
    case 0x9000A:
        color.q = D_2D6E80;
        color.w[3] = 10;
        drawSetBlendRegs(sh2gfw_Get_NightOrDay(), 0, &color);
        D_2D6B2C = 50.0f;
        break;
    case 0x90058:
        if (DramaDemoNumber() == 0x13) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F26850, D_01F26840);
        } else {
            sceVu0CopyVector(D_01F26870, D_01F26860);
            sceVu0CopyVector(D_01F26890, D_01F26880);
            sh2gde_Get_EyeDir(D_01F26860);
            dot = vuInnerProductN(D_01F26860, D_01F26890);
            vuOuterProduct(side, D_01F26860, D_01F26890);
            vuNormalize(side, side);
            vuOuterProduct(up, D_01F26890, side);
            k = 0.1f / (2.0f + dot);
            if (k < 0.0333f) {
                k = 0.0f;
            }
            vuScale(up, up, k);
            vuAdd(dir, up, D_01F26890);
            vuNormalize(D_01F26880, dir);
            sh2gfw_Set_DemoRefrectionHighLight(D_01F26880, D_01F26840);
            sh2gfw_Set_PallarelLight(D_01F26880, D_01F26830, 1);
        }
        break;
    }
}
