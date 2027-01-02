/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 D_11377CC;
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
s32 evMessageStep();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F26D10(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x10);
    case 0x10:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(0xF);
    case 0xF:
        if ((D_11377CC >> 18) & 1) {
            if (evMessageStep(3) == 0) {
                break;
            }
        } else if (evMessageStep(4) == 0) {
            break;
        }
        shCharacterAnimeRestart(PL);
        ST(1);
    case 1:
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0xD);
        asm { nop }
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
