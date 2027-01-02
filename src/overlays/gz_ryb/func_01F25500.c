/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void DramaDemoMain();
s32 shSdStat();
void fontClear();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaAdminReCreate();
extern s32 D_01F26570;
extern s32 D_01F26574;
extern s32 D_01F265A0;
extern s32 D_01F265B0;

s32 func_01F25500(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F26574 = *(s32 *)0x01F26680;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        DramaDemoMain(&D_01F26570);
        if (shSdStat() & 0xF0) {
            break;
        }
        fontClear();
        ST(0xD);
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        CharaAdminReCreate(0x434, 0, 0, &D_01F265A0, &D_01F265B0, 0);
        return 1;
    }
    return 0;
}
