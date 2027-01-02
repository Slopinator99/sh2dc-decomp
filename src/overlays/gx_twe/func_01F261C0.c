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
extern volatile s32 D_1137744;
extern volatile s32 D_11377F0;
extern volatile s32 D_11377B4;
extern s32 D_01F2C354;
extern s32 D_01F2C4C4;
extern s32 D_01F2C4C0;
extern s32 D_01F2C800;
extern f32 D_01F2C840;
extern s32 D_3D18C8;
extern s32 D_3D1200;
extern s32 D_01F2C4F0;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 charaDataRegister(s32, s32 *, s32, s32);
s32 *shCharacterGetSubCharacter(s32, s32);
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shCharacter_Manage_Delete(s32, s32, s32);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void shCharacterPlayerModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F261C0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137744 = 0;
        D_01F2C4C4 = D_01F2C354;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F2C800 = charaDataRegister(0x200, &D_3D18C8, D_01F2C800, 0);
        shCharacterGetSubCharacter(0x200, 4)[1] &= ~0x10;
        D_11377F0 &= ~0x40;
        D_11377B4 |= 0x200;
        ST(0x17);
    case 0x17:
        if (DramaDemoMain(&D_01F2C4C0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x404);
        shCharacter_Manage_Delete(0, 0x103, 0);
        shCharacter_Manage_Delete(0, 0x200, 0);
        shCharacterGetSubCharacter(0x200, 4)[1] |= 0x10;
        D_01F2C800 = charaDataRegister(0x200, &D_3D1200, D_01F2C800, 1);
        shCharacterSetPosAfterDemo(PL, &D_01F2C4F0, D_01F2C840);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
