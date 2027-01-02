/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 evMessageStep();
void PlayerEventMove();
s32 PlayerEventMoveIsEnd();
void PlayerEventMoveCancel();
extern s32 D_1F2E9E0;

s32 func_01F26000(void) {
    s32 temp_v1;
    f32 *p;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        p = *(f32 * volatile *)0x003FF780;
        *(f32 *)0x01F2E9E0 = p[8];
        *(f32 *)0x01F2E9E4 = p[9];
        *(f32 *)0x01F2E9E8 = 500.0f + p[10];
        ST(0xA);
    case 0xA:
        if (evMessageStep(0x5A) != 0) {
            ST(0x1B);
        }
        break;
    case 0x1B:
        PlayerEventMove(&D_1F2E9E0);
        if (PlayerEventMoveIsEnd() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        PlayerEventMoveCancel();
        return 1;
    }
    return 0;
}
