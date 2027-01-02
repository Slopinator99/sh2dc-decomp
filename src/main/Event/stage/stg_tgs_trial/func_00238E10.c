/* CFLAGS: -O2,p */
#include "types.h"

s32 SCNowPlayableEventSwitch();
s32 evMessageStep();
extern s32 D_003FF780;
extern s32 D_01137708;
extern s32 D_01137710;
extern s32 ev_s_step;
extern s32 D_01137720;
extern u32 D_011377C4;

s32 EvProgLouiseTakecare(void) {
    switch (D_01137720) {
    case 0:
        if ((D_011377C4 >> 0x1F) & 1) {
            D_01137720 = 0xC;
            ev_s_step = 0;
        } else {
            D_01137720 = 0xB;
            ev_s_step = 0;
            asm { nop }
        }
        SCNowPlayableEventSwitch(D_003FF780, 1);
        break;
    case 11:
        if (evMessageStep(3, D_01137720) != 0) {
            if (D_01137710 != 0) {
                D_01137708 = 0;
                D_01137720 = 0xD;
                ev_s_step = 0;
            } else {
                D_01137720 = 0xC;
                ev_s_step = 0;
            }
        }
        break;
    case 12:
        if (evMessageStep(9, D_01137720) != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        SCNowPlayableEventSwitch(D_003FF780, 0);
        return 1;
    }
    return 0;
}
