/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 D_11377CC;
void SCNowPlayableEventSwitch();
s32 evMessageStep();

s32 func_01F25E40(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ST(0xF);
    case 0xF:
        if ((D_11377CC >> 7) & 1) {
            if (evMessageStep(1) == 0) {
                break;
            }
        } else if (evMessageStep(0) == 0) {
            break;
        }
        ST(0xD);
        asm { nop }
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
