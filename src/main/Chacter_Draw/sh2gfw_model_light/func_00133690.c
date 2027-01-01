/* sh2gfw_change_lights (src/Chacter_Draw/sh2gfw_model_light.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 UpdateParallels();
s32 Get_FakeLightNum();
s32 Get_FakeLightId();
s32 func_001319A0();
s32 sh2gfw_set_JmsLIGHT();
s32 sh2gfw_set_OtherOtherLIGHT();
s32 sh2gfw_set_OtherLIGHT();
s32 sh2gfw_check_LightChr();
s32 Get_NowFakePointNum();
s32 Get_NowFakeSpotNum();

s32 sh2gfw_change_lights(void *arg0) {
    s32 temp_s0;
    s32 var_s1;

    temp_s0 = sh2gfw_check_LightChr(M2C_FIELD(arg0, s32 *, 4));
    if ((Get_NowFakePointNum() != 0) || (Get_NowFakeSpotNum() != 0)) {
        var_s1 = 0;
        while (var_s1 < Get_FakeLightNum()) {
            func_001319A0(Get_FakeLightId(var_s1));
            var_s1 += 1;
        }
        UpdateParallels();
    }
    switch (temp_s0) {
    case 0:
        sh2gfw_set_JmsLIGHT(temp_s0);
        break;
    case 1:
        sh2gfw_set_OtherLIGHT(temp_s0);
        break;
    case 2:
        sh2gfw_set_JmsLIGHT(temp_s0);
        break;
    case 3:
        sh2gfw_set_OtherOtherLIGHT(temp_s0);
        break;
    }
    return temp_s0;
}
