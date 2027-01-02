/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
int EvSubItemGet(int, int);
s32 SCNowPlayableEventSwitch();
s32 evMessageStep();

s32 func_01F25E20(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(D_3FF780, 1);
        D_1137720 = 0xA;
        ev_s_step = 0;
        
    case 10:
        if (evMessageStep(0xC) != 0) {
            D_1137720 = 9;
            ev_s_step = 0;
        }
        break;
    case 9:
        if (EvSubItemGet(6, 0xD) != 0) {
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
