/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* DATA: 0x2D2A80 */

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_0064FD94; extern u16 D_002D6DD0; extern s32 D_004C1058; extern u32 D_01137C60; s32 sh2gfw_Check_DemoSpotLight(void); void sh2gde_getspotKTParams(f32 *, f32 *, f32 *, f32 *, s32); void sh_Kari_LightSetSpot(s32, f32 *, f32 *, f32 *, f32 *); void sh_Set_DrawEnvLightData(s32, void *); void LightUpdateInfoByScene(void); void sh2gfw_Check_DemoRefrectionHightLight(void); void LightDelete(s32); void LightSetParallel(s32, f32 *, f32 *); s32 drawEnvGetFlashlightState(void); f32 sh2gfw_Get_JmsGunLight(void); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0AddVector(f32 *, f32 *, f32 *); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamE0(void); void sceVu0CopyVector(f32 *, f32 *); s32 sh2gfw_Check_JmsSpotOnOff(void); s32 Check_NowSpotFakeOrJms(void);
void sh2gfw_set_OtherOtherLIGHT(void) {
    SubCharacter *scp;
    void *lp;
    s32 flg;
    u32 mode;
    mode = D_002D6DD0;
    scp = D_0064FD94;
    switch (mode) {
    case 1:
        if (sh2gfw_Check_DemoSpotLight() && D_004C1058 == 0) {
            f32 pos[4];
            f32 dir[4];
            f32 col[4];
            f32 decay[4];
            sh2gde_getspotKTParams(pos, dir, col, decay, 0);
            sh_Kari_LightSetSpot(0, pos, dir, col, decay);
            sh_Set_DrawEnvLightData(0, 0);
            LightUpdateInfoByScene();
        }
        break;
    case 2:
        sh2gfw_Check_DemoRefrectionHightLight();
        if (D_004C1058 == 0 || scp->kind == 0x516) {
            if (scp->kind != 0x516) {
                LightDelete(1);
            } else if ((D_01137C60 >> V2001(18, 15)) & 1) {
                LightDelete(1);
            } else {
                f32 scol[4] = { 0.0f, -0.178800002f, -0.983900011f, 0.0f };
                f32 sdir[4] = { 1.0f, 1.0f, 1.0f, 0.0f };
                LightSetParallel(1, scol, sdir);
            }
            {
            f32 pos2[4];
            f32 dir2[4];
            f32 col2[4];
            f32 decay2[4];
            flg = 0;
            sh2gde_getspotKTParams(pos2, dir2, col2, decay2, 0);
            if (drawEnvGetFlashlightState()) {
                if (sh2gfw_Get_JmsGunLight() - 0.075f > 0.001f) {
                    f32 ct[4] = { 7.0f, 7.0f, 7.0f, 1.0f };
                    sceVu0ScaleVector(ct, ct, sh2gfw_Get_JmsGunLight() - 0.075f);
                    sceVu0AddVector(col2, ct, col2);
                    col2[3] = 1.0f;
                    flg = 1;
                }
                lp = 0;
            } else {
                sceVu0CopyVector(pos2, drawEnvGetParamD0());
                sceVu0CopyVector(dir2, drawEnvGetParamE0());
                lp = 0;
            }
            if (flg || (sh2gfw_Check_JmsSpotOnOff() && Check_NowSpotFakeOrJms() >= 0)) {
                sh_Kari_LightSetSpot(0, pos2, dir2, col2, decay2);
                sh_Set_DrawEnvLightData(0, lp);
            } else if (sh2gfw_Check_DemoSpotLight()) {
                sh_Kari_LightSetSpot(0, pos2, dir2, col2, decay2);
                sh_Set_DrawEnvLightData(0, lp);
            } else {
                LightDelete(0);
            }
            sh2gfw_Check_DemoRefrectionHightLight();
            LightUpdateInfoByScene();
            }
        }
        break;
    }
    D_004C1058++;
}
