/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacter_Manage_Delete();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
extern s32 D_01F26860;
extern s32 D_01F26864;
extern s32 D_01F26890;
extern s32 D_01F268A0;

s32 func_01F25700(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F26864 = *(s32 *)0x01F26B80;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shCharacter_Manage_Delete(0, 0x205, 0xE);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26860) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacter_Manage_Delete(0, 0x205, 0);
        shCharacter_Manage_Delete(0, 0x42A, 0);
        CharaAdminReCreate(0x429, 0, 0, &D_01F26890, &D_01F268A0, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
