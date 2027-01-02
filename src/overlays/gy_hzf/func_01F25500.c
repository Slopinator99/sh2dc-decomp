/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void fontClear();
void CharaDataDeleteOne();
s32 shCharacterGetSubCharacter();
void shCharacterSetPosAfterDemo(s32, void *, f32);
void shCharacterHumanDMARAnimeSetP();
void shCharacterPlayerModelToPlayable();
void shCharacterMariaModelToPlayable();
void vcReturnPreAutoCamWork();
s32 shRandI();
extern s32 D_127AA80;
extern s32 D_3D16F0;
extern s32 D_01F295C0;
extern s32 D_01F29590;
extern s32 D_01F29530;
extern s32 D_01F29630;
extern f32 D_01F29640;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;
    s32 s;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        b = &D_127AA80;
        FcRead(&D_3D16F0, b);
        CharaDataLoadDemo(&D_01F295C0, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        PS[1] |= 0x8000;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F29590);
        if (!(*(volatile f32 *)0x01144FB0 < 902.0f)) {
            PS[1] &= ~0x8000;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        fontClear();
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x418);
        CharaDataDeleteOne(0x41A);
        CharaDataDeleteOne(0x41B);
        s = shCharacterGetSubCharacter(0x106, 0);
        shCharacterSetPosAfterDemo(s, &D_01F29530, 3.1415927f);
        shCharacterHumanDMARAnimeSetP(s, 0xD49);
        CharaAdminPlayableDisplay(0xF);
        PS[1] &= ~0x8000;
        playerSetEventFlag2000(PL, 0);
        shCharacterSetPosAfterDemo(PL, &D_01F29630, D_01F29640);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        vcReturnPreAutoCamWork(1);
        *(volatile u32 *)0x011377C4 |= 0x4000000;
        if (shRandI() & 1) {
            *(volatile u32 *)0x011377C4 |= 0x8000000;
        }
        return 1;
    }
    return 0;
}
