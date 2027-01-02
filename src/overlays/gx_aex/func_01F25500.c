/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
void evForceFlashlightOn();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D1408;
extern s32 D_3D2B40;
extern s32 D_01F265F0;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1408, b);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        evForceFlashlightOn();
        ST(0x28);
    case 0x28:
        EvSubMovieReady(&D_3D2B40, 0, 0);
        if (EvSubMovieStart(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        ScreenEffectFadeStart(5, 0.0f);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F265F0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        shCharacter_Manage_Delete(0, 0x108, 0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        *(volatile u32 *)0x011377B8 |= 0x800000;
        return 1;
    }
    return 0;
}
