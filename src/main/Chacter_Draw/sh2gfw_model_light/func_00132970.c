/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V4 __attribute__((aligned(16))); extern u16 D_002D6DD0; extern SubCharacter *D_0064FD94; extern s32 D_004C1050, D_004C1058; extern u32 D_01137C60, D_011377FC; extern u8 D_0123626C; extern SubCharacter *D_003FF780;
extern V4 D_002D2A50, D_002D2A60, D_002D2A70, D_002D2AB0, D_002D2AC0, D_002D2AD0;
void sh2gde_getspotKTParams(f32 *, f32 *, f32 *, f32 *, s32); void Reverse_Light(void); void LightDelete(s32); s32 drawEnvGetFlashlightState(void); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0AddVector(f32 *, f32 *, f32 *); f32 sh2gfw_Get_JmsGunLight(void);
void LightSetParallel(s32, f32 *, f32 *); void sceVu0UnitMatrix(f32 (*)[4]); void sceVu0RotMatrixY(f32 (*)[4], f32 (*)[4], f32); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); f32 *drawEnvGetParamD0(void); f32 *drawEnvGetParamE0(void); f32 *sh2gde_Get_BGSpotPos(void); f32 *drawEnvGetParamC0(void);
void sh_Kari_LightSetSpot(s32, f32 *, f32 *, f32 *, f32 *); s32 sh2gfw_Check_DemoSpotLight(void); void sh_Set_DrawEnvLightData(s32, void *); void LightUpdateInfoByScene(void); s32 drawEnvIsSubScenario(void); void sceVu0CopyVector(f32 *, f32 *); s32 sh2gfw_Check_JmsSpotOnOff(void); s32 Check_NowSpotFakeOrJms(void); void sh2gfw_Check_DemoRefrectionHightLight(void);
void sh2gfw_set_JmsLIGHT(void) {
    f32 coltmp[4];
    f32 spotpos[4];
    f32 spotdir[4];
    f32 spotcol[4];
    f32 decayparms[4];
    u32 l_mode;

    l_mode = D_002D6DD0;
    sh2gde_getspotKTParams(spotpos, spotdir, spotcol, decayparms, 1);
    if (!(D_0064FD94->kind & 0x20)) {
        if (D_004C1050) {
            Reverse_Light();
        }
        switch (l_mode) {
        case 1:
            break;
        case 2:
            LightDelete(0);
            if (drawEnvGetFlashlightState() && ((D_01137C60 >> V2001(18, 15)) & 1) && !((D_011377FC >> 17) & 1)) {
                sceVu0ScaleVector(spotdir, spotdir, -1.0f);
                sceVu0ScaleVector(coltmp, spotcol, 0.075f);
                {
                    V4 svt = D_002D2A50;

                    sceVu0ScaleVector(svt.v, svt.v, sh2gfw_Get_JmsGunLight() - 0.075f);
                    sceVu0AddVector(coltmp, svt.v, coltmp);
                }
                coltmp[3] = 0.0f;
                spotdir[3] = 1.0f;
                LightSetParallel(1, spotdir, coltmp);
            } else {
                if (sh2gfw_Get_JmsGunLight() - 0.075f <= 0.001f) {
                    LightDelete(1);
                } else {
#ifndef VERSION_2001
                    if (D_0123626C == 1) {
                        V4 v = D_002D2A60;
                        f32 m[4][4];

                        sceVu0UnitMatrix(m);
                        sceVu0RotMatrixY(m, m, D_003FF780->rot.y);
                        sceVu0ApplyMatrix(spotdir, m, v.v);
                    }
#endif
                    sceVu0ScaleVector(spotdir, spotdir, -1.0f);
                    sceVu0ScaleVector(coltmp, spotcol, 0.075f);
                    {
                        V4 svt = D_002D2A70;

                        sceVu0ScaleVector(svt.v, svt.v, sh2gfw_Get_JmsGunLight() - 0.075f);
                        sceVu0AddVector(coltmp, svt.v, coltmp);
                    }
                    coltmp[3] = 0.0f;
                    spotdir[3] = 1.0f;
                    LightSetParallel(1, spotdir, coltmp);
                }
                if (drawEnvGetFlashlightState() == 0) {
#ifndef VERSION_2001
                    if (drawEnvIsSubScenario != 0) {
                        sh_Kari_LightSetSpot(0, drawEnvGetParamD0(), drawEnvGetParamE0(), sh2gde_Get_BGSpotPos(), drawEnvGetParamC0());
                    } else
#endif
                    {
                        sh_Kari_LightSetSpot(0, drawEnvGetParamD0(), drawEnvGetParamE0(), spotcol, decayparms);
                    }
                } else if (sh2gfw_Check_DemoSpotLight()) {
                    sh2gde_getspotKTParams(spotpos, spotdir, spotcol, decayparms, 0);
                    sh_Kari_LightSetSpot(0, spotpos, spotdir, spotcol, decayparms);
                    sh_Set_DrawEnvLightData(0, 0);
                }
            }
            break;
        }
        D_004C1050 = 0;
    } else if (D_004C1050 == 0) {
        Reverse_Light();
        D_004C1050 = 1;
    }
    LightUpdateInfoByScene();
}
