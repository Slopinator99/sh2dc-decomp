/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern volatile s32 D_3FF780;

#define PL (D_3FF780)
#define PS ((s32 *)D_3FF780)
#define ST(n) D_1137720 = (n); ev_s_step = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
void FcRead();
void CharaDataLoadDemo();
s32 fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void evForceFlashlightOn();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
void demoMainLoop();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
extern s32 D_127AA80;
extern s32 D_3D2E40;
extern s32 D_01F2B180;
extern s32 D_01F2B150;

s32 func_01F27840(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        b = &D_127AA80;
        FcRead(&D_3D2E40, b);
        CharaDataLoadDemo(&D_01F2B180, 1);
        ST(2);
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F2B180, 0);
        CharaAdminPlayableDisplay(0);
        PS[1] |= 0x8000;
        playerSetEventFlag2000(PL, 1);
        evForceFlashlightOn();
        ST(0x16);
    case 0x16:
        DramaDemoMain(&D_01F2B150);
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0x12);
            asm { nop }
        }
        if (!(D_1144FB0 <= D_1144FA8 - 90.0f)) {
            ST(9);
        }
        break;
    case 9:
        r = evMessageStep(3);
        if (DramaDemoMain(&D_01F2B150) != 0 && r != 0) {
            ST(0xD);
        }
        break;
    case 0x12:
        demoMainLoop(&D_01F2B150);
        if (evMessageStep(3) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x418);
        CharaDataDeleteOne(0x41F);
        CharaAdminPlayableDisplay(0xF);
        PS[1] &= ~0x8000;
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        return 1;
    }
    return 0;
}
