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
extern volatile s32 D_1137800;
extern s32 D_01F2EA20;
extern s32 D_01F2E264;
extern s32 D_01F2EA08;
extern s32 D_01F2EA00;
extern s32 D_01F2E260;
extern s32 D_01F2E290;
extern s32 D_01F2E2A0;
extern f32 D_01F2E2B0;
extern f32 D_01F2E2B8;
void playerSetEventFlag2000();
s32 charaDataGetJamesAnime(s32, s32);
void shCharacterPlayerModelToDrama(void);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterMariaModelToDrama(void);
s32 DramaDemoMain(s32 *);
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F26AF0(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x8000;
        D_01F2E264 = D_01F2EA20;
        playerSetEventFlag2000(PL, 1);
        D_01F2EA08 = charaDataGetJamesAnime(PL, D_01F2EA08);
        shCharacterPlayerModelToDrama();
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 1);
        D_01F2EA00 = charaDataGetJamesAnime(o, D_01F2EA00);
        shCharacterMariaModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F2E260) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        charaDataGetJamesAnime(PL, D_01F2EA08);
        shCharacterSetPosAfterDemo(PL, &D_01F2E290, D_01F2E2B0);
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 0);
        charaDataGetJamesAnime(o, D_01F2EA00);
        shCharacterMariaModelToPlayable();
        shCharacterSetPosAfterDemo(o, &D_01F2E2A0, D_01F2E2B8);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
