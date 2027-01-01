/* CFLAGS: -O1,p */

#include "types.h"
#include "version.h"

void sh2gfw_Set_FogMax(f32);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
extern f32 D_01F2E910;
extern f32 D_01F2E914;
extern f32 D_01F2E918;
extern f32 D_01F2E91C;
extern f32 D_01F2E924;
extern f32 D_01F2E92C;

#if VERSION_PAL
extern volatile s32 D_01F2E9C8;
extern volatile s32 D_01F2E9D0;

void func_01F2AD00(void) {
    f32 f;

    sh2gfw_Set_FogMax(0.0f);
    if (D_01F2E9C8 != 0) {
        D_01F2E9D0 = D_01F2E9D0 + 1;
        D_01F2E9C8 = 0;
        f = *(volatile f32 *)0x01144FB0;
        if (f < 960.0f && D_01F2E9D0 == 1) {
            D_01F2E9D0 = 0;
        } else if (f < 1440.0f && D_01F2E9D0 >= 2) {
            D_01F2E9D0 = 1;
        }
    } else if (*(volatile u32 *)0x01144FB8 & 1) {
        D_01F2E9C8 = 1;
    } else {
        D_01F2E9C8 = 0;
    }
    switch (D_01F2E9D0) {
    case 0:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E91C - 1000.0f);
        sh2gfw_Set_FogNear(D_01F2E92C);
        break;
    case 1:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E910);
        sh2gfw_Set_FogNear(D_01F2E924);
        break;
    default:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E914);
        sh2gfw_Set_FogNear(D_01F2E92C);
        break;
    }
}
#else
void func_01F2AD00(void) {
    f32 f;

    sh2gfw_Set_FogMax(0.0f);
    f = *(volatile f32 *)0x01144FB0;
    if (f < 968.0f) {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E91C - 1000.0f);
        sh2gfw_Set_FogNear(D_01F2E92C);
    } else if (f < 1463.0f) {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E910);
        sh2gfw_Set_FogNear(D_01F2E924);
    } else {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        sh2gfw_Set_Fogfar(D_01F2E914);
        sh2gfw_Set_FogNear(D_01F2E92C);
    }
}
#endif
