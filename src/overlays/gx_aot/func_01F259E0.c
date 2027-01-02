/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void fsSync();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
extern s32 D_127AA80;
extern s32 D_1282A80;
extern s32 D_3D2C60;
extern s32 D_3D2C68;
extern s32 D_01F263C0;
extern s32 D_01F26360;
extern s32 D_01F26390;

s32 func_01F259E0(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D2C60, b);
        b = &D_1282A80;
        FcRead(&D_3D2C68, b);
        fsSync(0, -1);
        CharaDataLoadDemo(&D_01F263C0, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        if ((*(volatile u32 *)0x011377BC >> 1) & 1) {
            ST(0x18);
        } else {
            ST(0x17);
        }
        return func_01F259E0();
    case 0x17:
        if (DramaDemoMain(&D_01F26360) == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        if (evMessageStep(4) != 0) {
            ST(0x18);
        }
        break;
    case 0x18:
        r = DramaDemoMain(&D_01F26390);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            ScreenEffectFadeStart(1, 0.5f);
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(3, 0.0f);
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        return 1;
    }
    return 0;
}
