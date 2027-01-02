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
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern u8 D_127AA80[];
extern s32 D_3D1528;
extern s32 D_3D1520;
extern s32 D_01F26870;

s32 func_01F25D10(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D1528, b);
        n = FcGetFileSize(&D_3D1528);
        *(u8 **)0x01F26908 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F26908;
        FcRead(&D_3D1520, b);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(2) == 0) {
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
        *(s32 *)0x01F26908 = charaDataGetJamesAnime(PL, *(s32 *)0x01F26908);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x18);
    case 0x18:
        r = DramaDemoMain(&D_01F26870);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            ScreenEffectFadeStart(2, 0.5f);
        }
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        ScreenEffectFadeStart(3, 0.0f);
        *(s32 *)0x01F26908 = charaDataGetJamesAnime(PL, *(s32 *)0x01F26908);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        *(volatile u32 *)0x011377D4 |= 0x400000;
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
