/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void CharaDataLoadDemo();
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D1688;
extern s32 D_01F29310;
extern s32 D_01F292E0;

s32 func_01F26700(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1688, b);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        CharaDataLoadDemo(&D_01F29310, 0);
        *(volatile u32 *)0x011377F0 |= 0x1000;
        *(volatile s32 *)0x01144FB0 = 0;
        ST(0x16);
    case 0x16:
        if (!(*(volatile f32 *)0x01144FB0 < 830.0f)) {
            *(s32 *)0x01F29420 = 1;
        }
        if (DramaDemoMain(&D_01F292E0) != 0) {
            ScreenEffectFadeStart(1, 2.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x42B);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
