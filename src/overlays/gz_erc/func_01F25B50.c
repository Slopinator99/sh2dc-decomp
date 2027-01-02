/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
s32 DramaDemoMain();
void CharaDataDeleteOne();
extern s32 D_127AA80;
extern s32 D_3D32F8;
extern s32 D_01F279D0;
extern s32 D_01F279A0;

s32 func_01F25B50(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D32F8, b);
        CharaDataLoadDemo(&D_01F279D0, 0);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        ScreenEffectFadeStart(4, 3.5f);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F279A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x10A);
        CharaDataDeleteOne(0x433);
        CharaAdminPlayableDisplay(0xF);
        return 1;
    }
    return 0;
}
