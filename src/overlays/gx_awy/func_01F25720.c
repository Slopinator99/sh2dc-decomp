/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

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
extern volatile s32 D_1137880;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
extern f32 D_01F27880;
extern s32 D_11D1E80;
void fontMessageNum(s32 *, s32);
s32 fontGetStatus(void);
void fontClear(void);

s32 func_01F25720(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        V2001(D_1137884, D_1137880) |= V2001(4, 8192);
        SeCallPos(0x4A3C, 1.0f, &D_01F27880, 0);
        fontMessageNum(&D_11D1E80, 4);
        ST(0x1E);
        break;
    case 0x1E:
        if (fontGetStatus() != -2 && D_1137710 == 0) {
            break;
        }
        fontClear();
        if (D_1137710 == 0) {
            ST(0x1F);
        } else {
            D_1137708 = 0;
            ST(0xD);
        }
        break;
    case 0x1F:
        if (evMessageStep(0) != 0) {
            ST(0x20);
        }
        break;
    case 0x20:
        if (evMessageStep(1) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
