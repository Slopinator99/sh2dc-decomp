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
extern s32 D_01F26630;
extern s32 D_01F26484;
extern s32 D_01F26600;
extern s32 D_01F26608;
extern s32 D_01F26610;
extern s32 D_01F26618;
extern f32 D_01F26638;
extern s32 D_01F26480;
extern s32 D_01F264B0;
extern s32 D_01F264C0;
extern f32 D_01F264D0;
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

s32 func_01F258F0(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26484 = D_01F26630;
        playerSetEventFlag2000(PL, 1);
        D_01F26608 = charaDataGetJamesAnime(PL, D_01F26600);
        shCharacterPlayerModelToDrama();
        D_01F26638 = ((f32 *)PL)[13];
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 1);
        D_01F26618 = charaDataGetJamesAnime(o, D_01F26610);
        shCharacterMariaModelToDrama();
        CharaAdminPlayableDisplay(5);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26480) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        charaDataGetJamesAnime(PL, D_01F26608);
        shCharacterPlayerModelToPlayable();
        shCharacterSetPosAfterDemo(PL, &D_01F264B0, D_01F26638);
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 0);
        charaDataGetJamesAnime(o, D_01F26618);
        shCharacterMariaModelToPlayable();
        shCharacterSetPosAfterDemo(o, &D_01F264C0, D_01F264D0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
