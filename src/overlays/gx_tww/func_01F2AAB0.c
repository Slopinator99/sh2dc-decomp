/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

extern volatile s32 D_01F2E9B8;
extern volatile s32 D_01F2E9B0;
extern volatile s32 D_01F2E9D0;
extern volatile s32 D_01F2E9C8;
extern f32 D_1144FB0;
extern volatile u32 D_1144FB8;
extern f32 D_2D6B38;
extern f32 D_01F2E910[4];
extern f32 D_01F2E920[4];
extern s32 D_01F2E930;
void sh2gfw_Set_FogMax(f32);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
void sh2gfw_Set_DemoRefrectionHighLight(s32 *, s32 *);

void func_01F2AAB0(void) {
    if (D_01F2E9B8 != 0) {
        D_01F2E9B0 = D_01F2E9B0 + 1;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        if (D_1144FB0 < 294.0f) {
            if (D_01F2E9B0 >= 2) {
                D_01F2E9B0 = 1;
            }
        } else if (D_01F2E9B0 < 2) {
            D_01F2E9B0 = 2;
        }
#endif
        D_01F2E9B8 = 0;
    } else if (D_1144FB8 & 1) {
        D_01F2E9B8 = 1;
    } else {
        D_01F2E9B8 = 0;
    }
    sh2gfw_Set_FogMax(0.0f);
    switch (D_01F2E9B0) {
    case 0:
    case 1:
        sh2gfw_Set_Fogfar(D_01F2E910[0]);
        sh2gfw_Set_FogNear(D_01F2E920[0]);
        D_2D6B38 = D_01F2E910[0];
        break;
    case 2:
        sh2gfw_Set_Fogfar(D_01F2E910[1]);
        sh2gfw_Set_FogNear(D_01F2E920[0]);
        D_2D6B38 = D_01F2E910[1];
        sh2gfw_Set_DemoRefrectionHighLight(&D_01F2E930, &D_01F2E930);
        break;
    case 3:
        sh2gfw_Set_Fogfar(D_01F2E910[2]);
        sh2gfw_Set_FogNear(D_01F2E920[2]);
        D_2D6B38 = D_01F2E910[2];
        break;
    case 4:
    default:
        sh2gfw_Set_Fogfar(D_01F2E910[3] - 1000.0f);
        sh2gfw_Set_FogNear(D_01F2E920[3]);
        D_2D6B38 = D_01F2E910[2];
        break;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    D_01F2E9D0 = 0;
    D_01F2E9C8 = 0;
#endif
}
