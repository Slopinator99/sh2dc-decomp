/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
s32 FcGetFileSize();
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubQuestion();
s32 fontGetStatus();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void ScreenEffectFadeStart(s32, f32);
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern u8 D_127AA80[];
extern s32 D_3D1508;
extern s32 D_3D1500;
extern s32 D_01F27DA0;

s32 func_01F26830(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D1508, b);
        n = FcGetFileSize(&D_3D1508);
        *(u8 **)0x01F27E08 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F27E08;
        FcRead(&D_3D1500, b);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(3) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(0x17);
        } else {
            ST(0xD);
        }
        break;
    case 0x17:
        fsSync(0, -1);
        *(s32 *)0x01F27E08 = charaDataGetJamesAnime(PL, *(s32 *)0x01F27E08);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        *(volatile s32 *)0x01144FB0 = 0;
        ST(0x18);
    case 0x18:
        if (!(*(volatile f32 *)0x01144FB0 < 59.0f)) {
            ScreenEffectFadeStart(2, 0.5f);
        }
        if (DramaDemoMain(&D_01F27DA0) != 0) {
            ST(6);
        }
        break;
    case 6:
        ScreenEffectFadeStart(3, 0.0f);
        *(s32 *)0x01F27E08 = charaDataGetJamesAnime(PL, *(s32 *)0x01F27E08);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        *(volatile u32 *)0x011377D0 |= 0x10000000;
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
