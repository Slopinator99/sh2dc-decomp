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
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern f32 D_01F2B2A0;
void playerRequestEventAnime();
void Se3dControl(int, float, float *);
f32 shGetDT(void);
s32 shCharacterAnimeIsEnd();

s32 func_01F28150(void) {
    s32 temp_v1;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E22);
        D_1137700.i = 0;
        SeCallPos(0x9C49, 1.0f, &D_01F2B2A0, 6);
        ST(0x1B);
    case 0x1B:
        Se3dControl(0x9C49, 1.0f, &D_01F2B2A0);
        D_1137700.f += shGetDT();
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        r = (D_1137700.f < 2.0f) ? 0 : evMessageStep(0);
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
