/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 D_1137708;
extern volatile s32 D_1137710;
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_11377C4;
extern volatile s32 D_3FF780;
s32 SCNowPlayableEventSwitch();
s32 evMessageStep();

s32 func_01F28650(void) {
    s32 temp_a1;

    temp_a1 = D_1137720;
    switch (temp_a1) {
    case 0:
        if (((u32) D_11377C4 >> 0x1F) & 1) {
            D_1137720 = 0xC;
            ev_s_step = 0;
        } else {
            D_1137720 = 0xB;
            ev_s_step = 0;
    asm { nop }
        }
        SCNowPlayableEventSwitch(D_3FF780, 1);
        break;
    case 11:
        if (evMessageStep(0, temp_a1) != 0) {
            if (D_1137710 != 0) {
                D_1137708 = 0;
                D_1137720 = 0xD;
                ev_s_step = 0;
            } else {
                D_1137720 = 0xC;
                ev_s_step = 0;
            }
        }
        break;
    case 12:
        if (evMessageStep(7, temp_a1) != 0) {
            D_1137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        SCNowPlayableEventSwitch(D_3FF780, 0);
        return 1;
    }
    return 0;
}
