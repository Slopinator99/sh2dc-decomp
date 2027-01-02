/* CFLAGS: -O1,p */

#include "types.h"
#include "version.h"

s32 DramaDemoNumber();
void sh2gfw_Set_DemoRefrectionHighLight();
s8 *Get_NowDrawEnvData();
void vwGetViewPosition();
void sceVu0CopyVector();
void sh2gfw_Set_PallarelLight();
extern s8 D_01F28300[], D_01F28310[], D_01F28320[], D_01F28330[], D_01F28340[], D_01F28350[];
extern s8 D_01F28360[], D_01F28370[], D_01F28380[], D_01F28390[];
extern s8 D_01F283A0[], D_01F283B0[], D_01F283C0[], D_01F283D0[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F271A0(void) {
    s8 *o;
    f32 v[4];
    f32 x;

    if (DramaDemoNumber() == V2001S(0x5E, 0x5E, 0x58)) {
        x = *(volatile f32 *)0x01144FB0;
#if VERSION_PAL
        if (x <= 2048.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F28300, D_01F28310);
        }
#else
        if (!(x < 30.0f) && x <= 430.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F28300, D_01F28310);
        } else if (!(x < 432.0f) && x <= 1084.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F28300, D_01F28310);
        } else if (!(x < 1133.0f) && x <= 1645.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F28300, D_01F28310);
        } else if (!(x < 1707.0f) && x <= 2048.0f) {
            sh2gfw_Set_DemoRefrectionHighLight(D_01F28300, D_01F28310);
        }
#endif
    }
    if (!((*(volatile u32 *)0x011377EC >> 30) & 1)) {
        o = Get_NowDrawEnvData();
        vwGetViewPosition(v);
        if (v[1] <= -16000.0f) {
            o[7] = 1;
            sceVu0CopyVector(D_2D6C60, D_01F283A0);
            sceVu0CopyVector(D_2D6C50, D_01F283B0);
            sceVu0CopyVector(D_2D6C40, D_01F283C0);
            sceVu0CopyVector(D_2D6C30, D_01F283D0);
        } else {
            o[7] = 0;
            sceVu0CopyVector(D_2D6C60, D_01F28360);
            sceVu0CopyVector(D_2D6C50, D_01F28370);
            sceVu0CopyVector(D_2D6C40, D_01F28380);
            sceVu0CopyVector(D_2D6C30, D_01F28390);
            sh2gfw_Set_PallarelLight(D_01F28330, D_01F28320, 0);
            sh2gfw_Set_PallarelLight(D_01F28330, D_01F28320, 1);
            sh2gfw_Set_PallarelLight(D_01F28340, D_01F28350, 2);
        }
    }
}
