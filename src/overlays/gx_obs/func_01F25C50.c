/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;

#define PL (D_3FF780)
#define ST(n) D_1137720 = (n); ev_s_step = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void PlayerEventMove();
s32 PlayerEventMoveIsEnd();
extern s32 D_1F26990;

s32 func_01F25C50(void) {
    s32 temp_v1;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
    case 0xA:
        if (evMessageStep(0) != 0) {
            ST(0x1B);
        }
        break;
    case 0x1B:
        p = ((f32 *)D_3FF780);
        *(f32 *)0x01F26990 = p[8] - 500.0f;
        *(f32 *)0x01F26994 = p[9];
        *(f32 *)0x01F26998 = p[10];
        *(s32 *)0x01F2699C = 0;
        ST(0x1C);
    case 0x1C:
        PlayerEventMove(&D_1F26990);
        if (PlayerEventMoveIsEnd() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
