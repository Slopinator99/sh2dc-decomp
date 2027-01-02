/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
s32 FcGetFileSize();
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubQuestion();
s32 fontGetStatus();
s32 fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern u8 D_127AA80[];
extern s32 D_3D3348;
extern s32 D_3D3350;
extern s32 D_01F2E460;
extern QuadWord D_01F2E490;

s32 func_01F274C0(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D3348, b);
        n = FcGetFileSize(&D_3D3348);
        *(u8 **)0x01F2EA10 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F2EA10;
        FcRead(&D_3D3350, b);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(1) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
        } else {
            ST(0xD);
        }
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        *(s32 *)0x01F2EA10 = charaDataGetJamesAnime(PL, *(s32 *)0x01F2EA10);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        CharaAdminPlayableDisplay(1);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F2E460);
        if (!(*(volatile f32 *)0x01144FB0 < *(volatile f32 *)0x01144FA8 - 15.0f)) {
            ScreenEffectFadeStart(2, 0.5f);
        }
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        ScreenEffectFadeStart(3, 0.0f);
        ScreenEffectFadeStart(4, 0.0f);
        charaDataGetJamesAnime(PL, *(s32 *)0x01F2EA10);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        src = &D_01F2E490;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(0.0f, PL, pq);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        *(volatile u32 *)0x011377CC |= 0x10000000;
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
