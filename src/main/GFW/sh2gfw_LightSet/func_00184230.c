/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a; } Bm;
extern f32 D_002D6C90[];
void Get_DemoOrPresetLight(f32 *, f32 *, s32); void Get_DemoOrPresetAmbient(f32 *); s32 sh2gfw_Get_NightOrDay(void); void sh2gfw_setparal3LGT_blk(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); s32 sh2gfw_Check_DemoSpotLight(void); void sh2gfw_Store_SpotLight(void); s32 sh2gfw_Check_JmsSpotOnOff(void); s32 LightSpotOnOffCheck(void);
void sh2gfw_setsp1para2LGT_blk(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); s32 drawEnvGetFlashlightState(void); s32 sh2gfw_Check_MicroCode(void); void kari_sh2gfw_vu_change(void *, s32); void sh2gfw_Set_MicroChange(void);
void sh2gfw_LightSet_ForBG(void *pb) {
    Bm *b;
    s32 demo;
    f32 pl0[4];
    f32 pl1[4];
    f32 pl2[4];
    f32 pc0[4];
    f32 pc1[4];
    f32 pc2[4];
    f32 ab[4];
    b = (Bm *)pb;
    Get_DemoOrPresetLight(pl0, pc0, 0);
    Get_DemoOrPresetLight(pl1, pc1, 1);
    Get_DemoOrPresetLight(pl2, pc2, 2);
    Get_DemoOrPresetAmbient(ab);
    if (sh2gfw_Get_NightOrDay() == 0) {
        sh2gfw_setparal3LGT_blk(b, pl0, pl1, pl2, pc0, pc1, pc2, ab);
        return;
    }
    demo = sh2gfw_Check_DemoSpotLight();
    sh2gfw_Store_SpotLight();
    if (sh2gfw_Check_JmsSpotOnOff() && LightSpotOnOffCheck()) {
        sh2gfw_setsp1para2LGT_blk(b, (f32 *)((s8 *)D_002D6C90), pl1, pc1, pl2, pc2, ab);
    } else if (demo || drawEnvGetFlashlightState() == 0) {
        if (sh2gfw_Check_MicroCode() == 0) {
            kari_sh2gfw_vu_change(b, 2);
            sh2gfw_Set_MicroChange();
        }
        sh2gfw_setsp1para2LGT_blk(b, (f32 *)((s8 *)D_002D6C90), pl1, pc1, pl2, pc2, ab);
    } else {
        if (sh2gfw_Check_MicroCode()) {
            kari_sh2gfw_vu_change(b, 1);
            sh2gfw_Set_MicroChange();
        }
        sh2gfw_setparal3LGT_blk(b, pl0, pl1, pl2, pc0, pc1, pc2, ab);
    }
}
