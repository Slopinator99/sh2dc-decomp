/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 DramaDemoNumber();
void sh2gfw_Set_DemoRefrectionHighLight();
s8 *Get_NowDrawEnvData();
void vwGetViewPosition();
void sceVu0CopyVector();
void sh2gfw_Set_PallarelLight();
extern s8 D_01F27A50[], D_01F27A60[], D_01F27A70[], D_01F27A80[], D_01F27A90[], D_01F27AA0[];
extern s8 D_01F27AB0[], D_01F27AC0[], D_01F27AD0[], D_01F27AE0[];
extern s8 D_01F27AF0[], D_01F27B00[], D_01F27B10[], D_01F27B20[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F269E0(void) {
    s8 *o;
    f32 v[4];
    f32 x;

    if (DramaDemoNumber() == V2001S(0x60, 0x60, 0x58)) {
        x = *(volatile f32 *)0x01144FB0;
        if (!(x < 30.0f) && x <= 430.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F27A50, D_01F27A60);
        } else if (!(x < 432.0f) && x <= 1084.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F27A50, D_01F27A60);
        } else if (!(x < 1133.0f) && x <= 1645.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F27A50, D_01F27A60);
        } else if (!(x < 1707.0f) && x <= 2048.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F27A50, D_01F27A60);
        }
    }
    if (!((*(volatile u32 *)0x011377EC >> 30) & 1)) {
        o = Get_NowDrawEnvData();
        vwGetViewPosition(v);
        if (v[1] <= -16000.0f) {
            o[7] = 1;
            sceVu0CopyVector(D_2D6C60, D_01F27AF0);
            sceVu0CopyVector(D_2D6C50, D_01F27B00);
            sceVu0CopyVector(D_2D6C40, D_01F27B10);
            sceVu0CopyVector(D_2D6C30, D_01F27B20);
        } else {
            o[7] = 0;
            sceVu0CopyVector(D_2D6C60, D_01F27AB0);
            sceVu0CopyVector(D_2D6C50, D_01F27AC0);
            sceVu0CopyVector(D_2D6C40, D_01F27AD0);
            sceVu0CopyVector(D_2D6C30, D_01F27AE0);
            sh2gfw_Set_PallarelLight(D_01F27A80, D_01F27A70, 0);
            sh2gfw_Set_PallarelLight(D_01F27A80, D_01F27A70, 1);
            sh2gfw_Set_PallarelLight(D_01F27A90, D_01F27AA0, 2);
        }
    }
}
