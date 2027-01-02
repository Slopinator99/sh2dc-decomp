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
extern s32 D_01F271A0;
extern s32 D_01F26F94;
extern s32 D_01F27180;
extern s32 D_01F27188;
extern s32 D_01F27190;
extern s32 D_01F27198;
extern f32 D_01F271A8;
extern s32 D_01F26F90;
extern s32 D_01F26FC0;
extern s32 D_01F26FD0;
extern f32 D_01F26FE0;
void playerSetEventFlag2000();
s32 charaDataGetJamesAnime(s32, s32);
void shCharacterPlayerModelToDrama(void);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterMariaModelToDrama(void);
void CharaAdminPlayableDisplay();
s32 DramaDemoMain(s32 *);
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25DD0(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26F94 = D_01F271A0;
        playerSetEventFlag2000(PL, 1);
        D_01F27188 = charaDataGetJamesAnime(PL, D_01F27180);
        shCharacterPlayerModelToDrama();
        D_01F271A8 = ((f32 *)PL)[13];
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 1);
        D_01F27198 = charaDataGetJamesAnime(o, D_01F27190);
        shCharacterMariaModelToDrama();
        CharaAdminPlayableDisplay(5);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26F90) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        charaDataGetJamesAnime(PL, D_01F27188);
        shCharacterSetPosAfterDemo(PL, &D_01F26FC0, D_01F271A8);
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 0);
        charaDataGetJamesAnime(o, D_01F27198);
        shCharacterMariaModelToPlayable();
        shCharacterSetPosAfterDemo(o, &D_01F26FD0, D_01F26FE0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
