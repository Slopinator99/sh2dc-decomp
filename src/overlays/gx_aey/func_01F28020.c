/* CFLAGS: -O1,p */
#include "types.h"

void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
extern s32 D_01F2B270;
extern s32 D_01F2B274;

s32 func_01F28020(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(*(volatile s32 *)0x3FF780, 1);
        D_01F2B274 = *(s32 *)0x01F2B3A0;
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (DramaDemoMain(&D_01F2B270) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        (*(s32 * volatile *)0x3FF780)[1] |= 0x10;
        vcReturnPreAutoCamWork(1);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(*(volatile s32 *)0x3FF780, 0);
        shCharacterPlayerModelToPlayable();
        return 1;
    }
    return 0;
}
