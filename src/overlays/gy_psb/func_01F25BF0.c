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
extern f32 D_01F26850;
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);

s32 func_01F25BF0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ScreenEffectFadeStart(2, 0.0f);
        SeCallPos(0x4A4F, 1.0f, &D_01F26850, 0);
        ST(4);
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        ((f32 *)PL)[10] += 80.0f;
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
