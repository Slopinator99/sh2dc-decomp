/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11377B4;
extern volatile u32 D_11377FC;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
s32 evMessageStep();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F266C0(void) {
    s32 st;
    u32 f;

    st = D_1137720;
    switch (st) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x10);
    case 0x10:
        if (D_1137710 != 0) {
            D_1137708 = 0;
            ST(0xD);
            break;
        }
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        f = D_11377B4;
        if ((f >> 19) & 1) {
            if (!((f >> 18) & 1)) {
                ST(0x1E);
            } else {
                ST(0x1F);
            }
        } else if (!((f >> 20) & 1) && !((f >> 22) & 1) && !((f >> 24) & 1) && !((f >> 26) & 1) &&
                   !((D_11377FC >> 2) & 1)) {
            ST(0x1E);
        } else {
            ST(0x1F);
        }
        break;
    case 0x1E:
        if ((D_11377B4 >> 19) & 1) {
            if (evMessageStep(0x1A) == 0) {
                break;
            }
        } else {
            if (evMessageStep(0x1B) == 0) {
                break;
            }
        }
        ST(0x1F);
        asm { nop }
    case 0x1F:
        if (((D_11377B4 >> 19) & 1) && evMessageStep(0x14) == 0) {
            break;
        }
        if (((D_11377B4 >> 21) & 1) && evMessageStep(0x15) == 0) {
            break;
        }
        if (((D_11377B4 >> 23) & 1) && evMessageStep(0x16) == 0) {
            break;
        }
        if (((D_11377B4 >> 25) & 1) && evMessageStep(0x17) == 0) {
            break;
        }
        if (((D_11377B4 >> 27) & 1) && evMessageStep(0x18) == 0) {
            break;
        }
        if (((D_11377FC >> 3) & 1) && evMessageStep(0x19) == 0) {
            break;
        }
        if (D_1137710 != 0) {
            ST(0xD);
            break;
        }
        shCharacterAnimeRestart(PL);
        ST(1);
    case 1:
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        if (D_1137710 != 0) {
            break;
        }
        ST(0xD);
        asm { nop }
    case 0xD:
        D_11377B4 &= ~0x80000;
        D_11377B4 &= ~0x200000;
        D_11377B4 &= ~0x800000;
        D_11377B4 &= ~0x2000000;
        D_11377B4 &= ~0x8000000;
        D_11377FC &= ~8;
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
