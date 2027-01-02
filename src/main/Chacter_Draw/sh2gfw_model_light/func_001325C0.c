/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; u16 u10, u12; } Obj; typedef struct { s8 p[0x1C]; s32 sh; } Pm; typedef struct { s8 p[0xB]; s8 b; } Li;
Li *sh2gfw_Get_ShadowLightPointer(void); void sh2gfw_Get_ShadowLight(s32, f32 *, f32 *, f32 *, Obj *); s32 sh2gfw_Get_ShadowLightKind(void); s32 sh2gfw_Get_NightOrDay(void); s32 DramaDemoNumber(void); void sh2shd_Draw_ShadowChar(Obj *, s32, s32, s32, s16, f32 *, f32 *, f32 *); f32 sh2gde_Get_InnerVectorJmsCam(void); s32 sh2gfw_Check_JmsSpotOnOff(void); void drawSetTestReg(s32, s32); s32 drawEnvGetFlashlightState(void); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamE0(void); void sceVu0CopyVector(f32 *, f32 *);
void Draw_Jms_Shadow(s32 mode, void *vp, Obj *scp) {
    s32 sn;
    s32 info;
    s32 sl;
    f32 pos[4];
    f32 dir[4];
    Pm *pm;
    f32 pam[4];
    Li *pL;
    f32 inpro;
    pm = vp;
    if (pm->sh == 0) {
        return;
    }
    pL = sh2gfw_Get_ShadowLightPointer();
    sh2gfw_Get_ShadowLight(mode, pos, dir, pam, scp);
    info = sh2gfw_Get_ShadowLightKind();
    if (sh2gfw_Get_NightOrDay() == 0 || DramaDemoNumber() == 0x12) {
        sh2shd_Draw_ShadowChar(scp, pm->sh, scp->u10, scp->u12, 2, pos, dir, pam);
        return;
    }
    inpro = sh2gde_Get_InnerVectorJmsCam();
    sl = sh2gfw_Check_JmsSpotOnOff();
    sn = 3;
    switch (info) {
    case 1:
        sn = 4;
        break;
    case 2:
        if (sl && pL->b == 0) {
            sn = 3;
        } else {
            sn = 5;
        }
        drawSetTestReg(1, 0);
        break;
    case 3:
        if (drawEnvGetFlashlightState()) {
            if (sl && pL->b == 0) {
                if (inpro < 0.0f) {
                    sn = 1;
                }
                drawSetTestReg(0, 0);
            } else {
                sn = 5;
                drawSetTestReg(1, 0);
            }
        } else {
            sn = 5;
            sceVu0CopyVector(pos, drawEnvGetParamD0());
            sceVu0CopyVector(dir, drawEnvGetParamE0());
            drawSetTestReg(0, 0);
        }
        break;
    default:
        if (sl) {
            sn = 3;
        } else {
            sn = 9;
        }
        drawSetTestReg(0, 0);
        break;
    }
    sh2shd_Draw_ShadowChar(scp, pm->sh, scp->u10, scp->u12, sn, pos, dir, pam);
}
