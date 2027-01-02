/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shSdBgmRequest();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void CharaDataDeleteOne();
extern s32 D_01F27090;
extern s32 D_01F27094;

s32 func_01F26000(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F27094 = *(s32 *)0x01F271A0;
        evForceFlashlightOn();
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shSdBgmRequest(0x12);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27090) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        shCharacter_Manage_Delete(0, 0x104, 0);
        shCharacter_Manage_Delete(0, 0x407, 0);
        CharaDataDeleteOne(0x405);
        CharaDataDeleteOne(0x406);
        return 1;
    }
    return 0;
}
