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
void func_01F25F20(s32);
s32 fontGetStatus(void);
void fontClear(void);
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F25D50(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x1B);
        break;
    case 0x1B:
        if (PlayerEventAnimeSuccessFrame() != 0) {
            shCharacterAnimePause(PL);
            ST(0xA);
        }
        break;
    case 0xA:
        func_01F25F20(1);
        ST(0x10);
    case 0x10:
        if (fontGetStatus() != -2 && D_1137710 == 0) {
            break;
        }
        fontClear();
        shCharacterAnimeRestart(PL);
        ST(0x1C);
        break;
    case 0x1C:
        if (shCharacterAnimeIsEnd(PL) == 0 && D_1137710 == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
