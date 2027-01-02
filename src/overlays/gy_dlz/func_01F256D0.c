/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void SCNowPlayableEventSwitch();
s32 evMessageStep();
extern volatile s32 layer_adr;
extern f32 D_01F285D0;
extern QuadWord D_01F285E0;
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);

s32 func_01F256D0(void) {
    s32 temp_v1;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ScreenEffectFadeStart(1, 3.0f);
        ST(4);
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        SeCallPos(0x497F, 1.0f, &D_01F285D0, 0);
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 3.0f);
        layer_adr |= 0x1000;
        src = &D_01F285E0;
#ifndef VERSION_2001
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(0.0f, PL, pq);
#endif
        return 1;
    }
    return 0;
}
