/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0019B0A0();
void ScreenEffectFadeStart(s32, f32);
s32 func_00206880();
s32 pssInit();
s32 pssSetControlData();
s32 pssMain();
s32 pssGetPssAbortFlag();
s32 pssSetMaskSwitch();
s32 func_002819F0();
extern s32 D_003D2B40;
extern s32 D_0120E360;
extern s32 D_01221E70;
extern s32 D_01221E78;

s32 MovieMain(void) {
    s32 var_s0;

    var_s0 = 0;
    if (D_01221E70 == 0) {
        ScreenEffectFadeStart(5, 0.0f);
        pssInit();
        pssSetMaskSwitch(0);
        do {
            func_002819F0();
            pssSetControlData(2, 0, 0);
            if ((s32)D_0120E360 != (s32)&D_003D2B40) {
                func_0019B0A0();
            }
        } while (pssMain() != 0);
        if (pssGetPssAbortFlag() == 1) {
            var_s0 = -1;
        } else {
            var_s0 = 0;
            asm { nop }
        }
        D_01221E78 = var_s0;
    }
    func_00206880(2);
    return var_s0;
}
