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
extern s32 D_01F26628;
extern s32 D_01F26404;
extern s32 D_01F26400;
extern f32 D_01F26430, D_01F26434, D_01F26438, D_01F26440;
extern f32 D_01F26450, D_01F26454, D_01F26458, D_01F26460;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
f32 *shCharacterGetSubCharacter(s32, s32);
void shCharacterPlayerModelToPlayable(void);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25700(void) {
    s32 temp_v1;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26404 = D_01F26628;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26400) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x102, 0);
        shCharacter_Manage_Delete(0, 0x106, 0);
        ((f32 *)PL)[8] = D_01F26430;
        ((f32 *)PL)[9] = D_01F26434;
        ((f32 *)PL)[10] = D_01F26438;
        ((s32 *)PL)[12] = 0;
        ((f32 *)PL)[13] = D_01F26440;
        ((s32 *)PL)[14] = 0;
        o = shCharacterGetSubCharacter(0x105, 0);
        o[8] = D_01F26450;
        o[9] = D_01F26454;
        o[10] = D_01F26458;
        ((s32 *)o)[12] = 0;
        o[13] = D_01F26460;
        ((s32 *)o)[14] = 0;
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
