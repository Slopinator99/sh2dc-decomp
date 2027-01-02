#pragma opt_common_subs on
#include "types.h"

s32 drawEnvGetFlashlightState();
s32 kari_sh2gfw_vu_change();
s32 sh2gfw_Get_NightOrDay();
s32 SetLightMode();
s32 lensFlareSetOff();
s32 drawEnvChangeRoom();
s32 sh2gfw_Set_MicroCode();
extern s16 D_003A7EA2;
extern s16 D_003A7EAA;
extern s16 D_003A7EAE;
extern s32 D_00E82D80;
extern s32 D_00E82D84;
extern u32 D_011377FC;

void sh2gfw_On_JmsSPOT(void) {
    s32 temp_v1;
    s32 var_s0;

    if ((sh2gfw_Get_NightOrDay() == 0) || (drawEnvGetFlashlightState() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    var_s0 = 0;
    while (var_s0 < 4) {
        temp_v1 = var_s0 * 0xC90;
        if (*((s32 *)((s8 *)&D_00E82D84 + temp_v1)) != 0) {
            kari_sh2gfw_vu_change((s32 *)((s8 *)&D_00E82D80 + temp_v1), 2);
        }
        var_s0 += 1;
    }
    sh2gfw_Set_MicroCode(2);
    SetLightMode(2);
    drawEnvChangeRoom(0, 1);
    D_003A7EA2 = 1;
    lensFlareSetOff(0);
    lensFlareSetOff(1);
    D_003A7EAE = 2;
    D_003A7EAA = 0x3C;
}
