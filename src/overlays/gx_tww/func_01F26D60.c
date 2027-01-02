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
extern volatile u32 D_11377B0;
extern s32 D_01F2EA28;
extern s32 D_01F2E2E4;
extern s32 D_01F2E2E0;
extern s32 D_01F2DEC0;
void mapSetOption2On(void);
void shSetDFZero(void);
s32 LoadBgEventIsLoad(void);
s32 fsSync(s32, s32);
void shResetDF(void);
void LoadBgEventDispose(void);
void CharaDataBackInit(s32 *);
void playerSetEventFlag2000();
s32 shCharacterGetSubCharacter(s32, s32);
void CharaAdminPlayableDisplay();
void shCharacter_Manage_Delete(s32, s32, s32);
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F26D60(void) {
    s32 temp_v1;

    mapSetOption2On();
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        shSetDFZero();
        if (LoadBgEventIsLoad() == 0) {
            break;
        }
        ST(6);
    case 6:
        if (fsSync(1, -1) < 0) {
            break;
        }
        shResetDF();
        LoadBgEventDispose();
        CharaDataBackInit(&D_01F2DEC0);
        playerSetEventFlag2000(PL, 1);
        playerSetEventFlag2000(shCharacterGetSubCharacter(0x105, 0), 1);
        CharaAdminPlayableDisplay(2);
        D_01F2E2E4 = D_01F2EA28;
        shCharacter_Manage_Delete(0, 0x410, 0);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F2E2E0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x106);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        playerSetEventFlag2000(shCharacterGetSubCharacter(0x105, 0), 0);
        shCharacterMariaModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_11377B0 &= ~0x8000;
        return 1;
    }
    return 0;
}
