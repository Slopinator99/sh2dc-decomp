/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern volatile s32 D_1137710;
void playerRequestEventAnime();
s32 PlayerEventAnimeSuccessFrame(void);
void shCharacterAnimePause();
void fontClear(void);
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F25500(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x10);
    case 0x10:
        if (D_1137710 != 0) {
            ST(0xD);
            break;
        }
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(0xA);
    case 0xA:
        if (D_1137710 != 0) {
            ST(0xD);
            fontClear();
            break;
        }
        if (evMessageStep(0) == 0) {
            break;
        }
        shCharacterAnimeRestart(PL);
        ST(1);
    case 1:
        if (D_1137710 == 0 && shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
