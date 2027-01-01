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
void func_11FF20();
s32 func_1B57F0();
extern volatile s32 layer_adr;
void func_2794A0();
s32 PlayerEventAnimeSuccessFrame(void);
void shCharacterAnimePause();
s32 EvSubItemGet();
void shCharacterAnimeRestart();
s32 func_285310(void);
s32 shCharacterAnimeIsEnd();

s32 func_01F257F0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        ST(0x10);
    case 0x10:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(0xF);
    case 0xF:
        if (EvSubItemGet(V2001(0x29, 0x26), 5) == 0) {
            break;
        }
        shCharacterAnimeRestart(PL);
        ST(1);
    case 1:
        func_285310();
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0x11);
    case 0x11:
        if (func_285310() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        layer_adr |= 0x2000;
        layer_adr |= 0x10000;
        return 1;
    }
    return 0;
}
