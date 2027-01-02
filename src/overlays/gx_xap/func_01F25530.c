/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void SCNowPlayableEventSwitch();
s32 evMessageStep();
extern volatile s32 D_1137884;
extern f32 D_01F25E20;

s32 func_01F25530(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        D_1137884 |= 4;
        SeCallPos(0x4A3C, 1.0f, &D_01F25E20, 0);
        ST(0xA);
        break;
    case 0xA:
        if (evMessageStep(3) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
