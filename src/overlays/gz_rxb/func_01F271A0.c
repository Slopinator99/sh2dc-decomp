/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
s32 DramaDemoNumber();
s32 *drawEnvGetCurrent();
void sh2gfw_Set_DemoRefrectionHighLight();
s8 *Get_NowDrawEnvData();
void vwGetViewPosition();
void sceVu0CopyVector();
void func_01F26FD0();
extern s8 D_01F27F50[], D_01F27F60[], D_01F27F70[], D_01F27F80[], D_01F27F90[];
extern s8 D_01F28040[], D_01F28050[], D_01F28060[], D_01F28070[];
extern s8 D_01F28080[], D_01F28090[], D_01F280A0[], D_01F280B0[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F271A0(void) {
    s32 id;
    s8 *o;
    f32 v[4];
    f32 x;

    id = *drawEnvGetCurrent();
    if (id == 0xD0019) {
        if (DramaDemoNumber() == 0x54) {
            Get_NowDrawEnvData()[7] = 0;
            x = *(volatile f32 *)0x01144FB0;
            if (x < 808.5f) {
                sh2gfw_Set_DemoRefrectionHighLight(D_01F27F50, D_01F27F90);
            } else if (x < 928.5f) {
                sh2gfw_Set_DemoRefrectionHighLight(D_01F27F60, D_01F27F90);
            } else if (x < 1006.5f) {
                sh2gfw_Set_DemoRefrectionHighLight(D_01F27F70, D_01F27F90);
            } else {
                sh2gfw_Set_DemoRefrectionHighLight(D_01F27F80, D_01F27F90);
            }
        } else if (DramaDemoNumber() == 0) {
            func_01F26FD0();
        } else {
            o = Get_NowDrawEnvData();
            o[7] = 1;
        }
    } else if (id == 0xD0025) {
        vwGetViewPosition(v);
        o = Get_NowDrawEnvData();
        if (v[0] <= -23000.0f) {
            sceVu0CopyVector(o + 0x1D0, D_01F28040);
            sceVu0CopyVector(o + 0x1C0, D_01F28050);
            sceVu0CopyVector(o + 0x1E0, D_01F28060);
            sceVu0CopyVector(o + 0x1B0, D_01F28070);
            sceVu0CopyVector(D_2D6C60, D_01F28040);
            sceVu0CopyVector(D_2D6C50, D_01F28050);
            sceVu0CopyVector(D_2D6C40, D_01F28060);
            sceVu0CopyVector(D_2D6C30, D_01F28070);
        } else {
            sceVu0CopyVector(o + 0x1D0, D_01F28080);
            sceVu0CopyVector(o + 0x1C0, D_01F28090);
            sceVu0CopyVector(o + 0x1E0, D_01F280A0);
            sceVu0CopyVector(o + 0x1B0, D_01F280B0);
            sceVu0CopyVector(D_2D6C60, D_01F28080);
            sceVu0CopyVector(D_2D6C50, D_01F28090);
            sceVu0CopyVector(D_2D6C40, D_01F280A0);
            sceVu0CopyVector(D_2D6C30, D_01F280B0);
        }
    }
}
