/* sh2gfw_ForceOff_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */
#include "types.h"

s32 drawEnvGetFlashlightState();
s32 sh2gfw_Get_NightOrDay();
f32 sh2gfw_Get_MaxDarkScaleFactor();
s32 sh2gfw_TrueOff_JmsSPOT();
extern s16 D_003A7EA8;
extern s16 D_003A7EAE;
extern s16 D_003A7EB2;
extern f32 D_003A7EE0;

void sh2gfw_ForceOff_JmsSPOT(void) {
    if ((sh2gfw_Get_NightOrDay() != 0) && (drawEnvGetFlashlightState() != 0)) {
        D_003A7EA8 = 0;
        D_003A7EAE = -1;
        sh2gfw_TrueOff_JmsSPOT();
        D_003A7EB2 = 0;
        D_003A7EAE = 0;
        D_003A7EE0 = sh2gfw_Get_MaxDarkScaleFactor();
    }
}
