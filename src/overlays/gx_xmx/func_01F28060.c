/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
extern s32 D_01F29B20;
extern s32 D_01F29B24;
extern s32 D_01F29940;
extern s32 D_01F29950;

s32 func_01F28060(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F29B24 = *(s32 *)0x01F29D00;
        CharaAdminPlayableDisplay(0);
        shCharacterPlayerModelToDrama();
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F29B20) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x106, 0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminReCreate(0x43B, 0, 0, &D_01F29940, &D_01F29950, 0);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
