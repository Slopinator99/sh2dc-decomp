/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 x, y, z, w; } V4 __attribute__((aligned(16)));
extern u16 D_002D6DD0; extern SubCharacter *volatile D_0064FD94; extern s32 D_004C1050, D_004C1058; extern u32 D_01137C60; extern V4 D_002D2AB0, D_002D2AC0, D_002D2AD0;
void Reverse_Light(void); void sh2gde_getspotKTParams(V4 *, V4 *, V4 *, V4 *, s32); void sh_Kari_LightSetSpot(s32, V4 *, V4 *, V4 *, V4 *); void sh_Set_DrawEnvLightData(s32, s32); void LightUpdateInfoByScene(void); void LightDelete(s32); void LightSetParallel(s32, V4 *, V4 *); s32 func_0017BB80(void); f32 sh2gfw_Get_JmsGunLight(void); void func_002BDDF0(V4 *, V4 *, f32); void func_002BDDA8(V4 *, V4 *, V4 *); V4 *func_0017BBB0(void); V4 *func_0017BBE0(void); V4 *sh2gde_Get_BGSpotPos(void); V4 *func_0017BC40(void); void func_002BDE38(V4 *, V4 *); s16 sh2gfw_Check_DemoSpotLight(void); void sh2gfw_Check_DemoRefrectionHightLight(void); s16 sh2gfw_Check_JmsSpotOnOff(void); s32 Check_NowSpotFakeOrJms(void); s32 func_00241360(void);
void sh2gfw_set_OtherLIGHT(void) {
    s32 flg; SubCharacter *sc; u32 mode; s32 kind;mode = D_002D6DD0; flg = 0; sc = D_0064FD94; kind = sc->kind;
    if (!(kind & 0x20) || (kind > V2001S(0x12F, 0x12F, 0x12E) && kind < 0x800 && kind != 0x443 && kind != 0x444)) {
        if (D_004C1050) Reverse_Light();
        switch (mode) {
        case 1:
            if (sh2gfw_Check_DemoSpotLight()) { V4 pos; V4 dir; V4 col; V4 dec; sh2gde_getspotKTParams(&pos, &dir, &col, &dec, 0); sh_Kari_LightSetSpot(0, &pos, &dir, &col, &dec); sh_Set_DrawEnvLightData(0, 0); LightUpdateInfoByScene(); }
            break;
        case 2: {
            if (sc->kind != 0x516) LightDelete(1);
            else if ((D_01137C60 >> V2001(18, 15)) & 1) LightDelete(1);
            else { V4 ct = D_002D2AB0; V4 sd = D_002D2AC0; LightSetParallel(1, &ct, &sd); }
            {
            V4 p2; V4 d2; V4 c2; V4 e2; s32 lp;
            sh2gde_getspotKTParams(&p2, &d2, &c2, &e2, 0);
            if (func_0017BB80()) {
                if (sh2gfw_Get_JmsGunLight() - 0.075f > 0.001f) { V4 sv = D_002D2AD0; func_002BDDF0(&sv, &sv, sh2gfw_Get_JmsGunLight() - 0.075f); func_002BDDA8(&c2, &sv, &c2); c2.w = 1.0f; flg = 1; }
                lp = 0;
            } else { func_002BDE38(&p2, func_0017BBB0()); func_002BDE38(&d2, func_0017BBE0()); lp = 0; }
            if (flg || (sh2gfw_Check_JmsSpotOnOff() && Check_NowSpotFakeOrJms() >= 0)) { sh_Kari_LightSetSpot(0, &p2, &d2, &c2, &e2); sh_Set_DrawEnvLightData(0, lp); }
#ifndef VERSION_2001
            else if (!func_0017BB80() && func_00241360()) { sh_Kari_LightSetSpot(0, func_0017BBB0(), func_0017BBE0(), sh2gde_Get_BGSpotPos(), func_0017BC40()); }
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
