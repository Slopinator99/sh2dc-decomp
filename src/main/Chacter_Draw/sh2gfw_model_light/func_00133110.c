/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
extern u16 D_002D6DD0; extern SubCharacter *volatile D_0064FD94; extern s32 D_004C1050, D_004C1058; extern u32 D_01137C60; extern Vec4XyzwA D_002D2AB0, D_002D2AC0, D_002D2AD0;
void Reverse_Light(void); void sh2gde_getspotKTParams(Vec4XyzwA *, Vec4XyzwA *, Vec4XyzwA *, Vec4XyzwA *, s32); void sh_Kari_LightSetSpot(s32, Vec4XyzwA *, Vec4XyzwA *, Vec4XyzwA *, Vec4XyzwA *); void sh_Set_DrawEnvLightData(s32, s32); void LightUpdateInfoByScene(void); void LightDelete(s32); void LightSetParallel(s32, Vec4XyzwA *, Vec4XyzwA *); s32 drawEnvGetFlashlightState(void); f32 sh2gfw_Get_JmsGunLight(void); void sceVu0ScaleVector(Vec4XyzwA *, Vec4XyzwA *, f32); void sceVu0AddVector(Vec4XyzwA *, Vec4XyzwA *, Vec4XyzwA *); Vec4XyzwA *drawEnvGetParamD0(void); Vec4XyzwA *drawEnvGetParamE0(void); Vec4XyzwA *sh2gde_Get_BGSpotPos(void); Vec4XyzwA *drawEnvGetParamC0(void); void sceVu0CopyVector(Vec4XyzwA *, Vec4XyzwA *); s16 sh2gfw_Check_DemoSpotLight(void); void sh2gfw_Check_DemoRefrectionHightLight(void); s16 sh2gfw_Check_JmsSpotOnOff(void); s32 Check_NowSpotFakeOrJms(void); s32 drawEnvIsSubScenario(void);
void sh2gfw_set_OtherLIGHT(void) {
    s32 flg; SubCharacter *sc; u32 mode; s32 kind;mode = D_002D6DD0; flg = 0; sc = D_0064FD94; kind = sc->kind;
    if (!(kind & 0x20) || (kind > V2001S(0x12F, 0x12F, 0x12E) && kind < 0x800 && kind != 0x443 && kind != 0x444)) {
        if (D_004C1050) Reverse_Light();
        switch (mode) {
        case 1:
            if (sh2gfw_Check_DemoSpotLight()) { Vec4XyzwA pos; Vec4XyzwA dir; Vec4XyzwA col; Vec4XyzwA dec; sh2gde_getspotKTParams(&pos, &dir, &col, &dec, 0); sh_Kari_LightSetSpot(0, &pos, &dir, &col, &dec); sh_Set_DrawEnvLightData(0, 0); LightUpdateInfoByScene(); }
            break;
        case 2: {
            if (sc->kind != 0x516) LightDelete(1);
            else if ((D_01137C60 >> V2001(18, 15)) & 1) LightDelete(1);
            else { Vec4XyzwA ct = D_002D2AB0; Vec4XyzwA sd = D_002D2AC0; LightSetParallel(1, &ct, &sd); }
            {
            Vec4XyzwA p2; Vec4XyzwA d2; Vec4XyzwA c2; Vec4XyzwA e2; s32 lp;
            sh2gde_getspotKTParams(&p2, &d2, &c2, &e2, 0);
            if (drawEnvGetFlashlightState()) {
                if (sh2gfw_Get_JmsGunLight() - 0.075f > 0.001f) { Vec4XyzwA sv = D_002D2AD0; sceVu0ScaleVector(&sv, &sv, sh2gfw_Get_JmsGunLight() - 0.075f); sceVu0AddVector(&c2, &sv, &c2); c2.w = 1.0f; flg = 1; }
                lp = 0;
            } else { sceVu0CopyVector(&p2, drawEnvGetParamD0()); sceVu0CopyVector(&d2, drawEnvGetParamE0()); lp = 0; }
            if (flg || (sh2gfw_Check_JmsSpotOnOff() && Check_NowSpotFakeOrJms() >= 0)) { sh_Kari_LightSetSpot(0, &p2, &d2, &c2, &e2); sh_Set_DrawEnvLightData(0, lp); }
#ifndef VERSION_2001
            else if (!drawEnvGetFlashlightState() && drawEnvIsSubScenario()) { sh_Kari_LightSetSpot(0, drawEnvGetParamD0(), drawEnvGetParamE0(), sh2gde_Get_BGSpotPos(), drawEnvGetParamC0()); }
#endif
            else if (sh2gfw_Check_DemoSpotLight()) { sh_Kari_LightSetSpot(0, &p2, &d2, &c2, &e2); sh_Set_DrawEnvLightData(0, lp); }
            else LightDelete(0);
            sh2gfw_Check_DemoRefrectionHightLight();
            }
            break; }
        }
        D_004C1050 = 0;
    } else if (!D_004C1050) { Reverse_Light(); D_004C1050 = 1; }
    LightUpdateInfoByScene(); D_004C1058 = 1;
}
