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
extern volatile u32 D_11377B8;
extern s32 D_01F26780;
extern s32 D_01F26788;
extern s32 D_01F26664;
extern s32 D_01F26694;
extern s32 D_01F26660;
extern s32 D_01F26690;
extern f32 D_01F26550;
extern f32 D_01F26554;
extern f32 D_01F26558;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
void shCharacterPlayerModelToPlayable(void);
f32 *shCharacterGetSubCharacter(s32, s32);
void shCharacterHumanEDIAnimeSetP(f32 *, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25780(void) {
    s32 temp_v1;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26664 = D_01F26780;
        D_01F26694 = D_01F26788;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(((D_11377B8 >> 23) & 1) ? &D_01F26660 : &D_01F26690) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        if (!((D_11377B8 >> 23) & 1)) {
            ((f32 *)PL)[13] = -2.55850053f;
        }
        o = shCharacterGetSubCharacter(0x108, 0);
        o[8] = D_01F26550;
        o[9] = D_01F26554;
        o[10] = D_01F26558;
        o[14] = 0.0f;
        o[12] = 0.0f;
        o[13] = 3.14159274f;
        shCharacterHumanEDIAnimeSetP(o, 0x12C1);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
