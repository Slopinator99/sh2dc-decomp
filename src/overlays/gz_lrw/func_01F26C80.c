/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
s32 FcGetFileSize();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void ScreenEffectFadeStart(s32, f32);
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
s32 ScreenEffectFadeCheck();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
extern u8 D_127AA80[];
extern s32 D_3D2F88;
extern s32 D_3D2F90;
extern s32 D_01F29860;
extern QuadWord D_01F29890;

s32 func_01F26C80(void) {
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
        FcRead(&D_3D2F88, b);
        n = FcGetFileSize(&D_3D2F88);
        *(u8 **)0x01F29A20 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F29A20;
        FcRead(&D_3D2F90, b);
        fsSync(0, -1);
        *(s32 *)0x01F29A20 = charaDataGetJamesAnime(PL, *(s32 *)0x01F29A20);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        *(volatile s32 *)0x01144FB0 = 0;
        ScreenEffectFadeStart(3, 0.0f);
        ScreenEffectFadeStart(4, 0.3f);
        CharaAdminPlayableDisplay(1);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F29860);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 10.0f)) {
            ScreenEffectFadeStart(2, 0.3f);
        }
        if (r != 0) {
            ST(0x10);
        }
        break;
    case 0x10:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        *(s32 *)0x01F29A20 = charaDataGetJamesAnime(PL, *(s32 *)0x01F29A20);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        CharaAdminPlayableDisplay(0xF);
        src = &D_01F29890;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(1.5707964f, PL, pq);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
