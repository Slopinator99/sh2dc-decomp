/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void playerSetEventFlag2000();
s32 gameGetReadBuffer();
void FcRead();
void fsSync();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
s32 EvSubQuestion();
s32 fontGetStatus();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama();
s32 DramaDemoMain();
s32 shCharacterGetSubCharacter();
void CharaWorkCreate();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D3EE0;
extern s32 D_3D4058;
extern s32 D_01F25D00;
extern s32 D_01F25CD0;
extern QuadWord D_01F25D70;

s32 func_01F25500(void) {
    QuadWord a;
    QuadWord c;
    QuadWord *pa;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    if (*(volatile s32 *)0x01137720 == 0 && *(volatile u8 *)0x012361E5) {
        ST(6);
    }
    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag2000(PL, 1);
        FcRead(&D_3D3EE0, gameGetReadBuffer());
        fsSync(0, -1);
        ST(0x11);
    case 0x11:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubQuestion(0xE) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ScreenEffectFadeStart(1, 1.0f);
            ST(4);
        } else {
            *(volatile s32 *)0x01101B80 = 2;
            *(volatile s32 *)0x01101B84 = 0;
            *(volatile s32 *)0x01101B88 = 0;
            *(volatile s32 *)0x01101B8C = 0;
            *(volatile s32 *)0x01101B90 = 0;
            *(volatile s32 *)0x01101B94 = 0;
            *(volatile s32 *)0x01101B98 = 0;
            *(volatile s32 *)0x01101B9C = 0;
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataLoadDemo(&D_01F25D00, 0);
        b = &D_127AA80;
        FcRead(&D_3D4058, b);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        shCharacterPlayerModelToDrama();
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(4, 0.0f);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F25CD0);
        if (shCharacterGetSubCharacter(0x126, 0) == 0) {
            pa = &a;
            pa->v = 0;
            CharaWorkCreate(0x126, 0, pa, pa, 0);
            { s32 x = 0x460, y = 0; QuadWord *p = &a; CharaWorkCreate(x, y, p, p, 0); }
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(volatile s32 *)0x010F6B90 = 0;
        CharaDataDeleteOne(0x106);
        CharaDataDeleteOne(0x126);
        CharaDataDeleteOne(0x440);
        CharaDataDeleteOne(0x460);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F25D70;
        pq = &c;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.5707964f, PL, pq);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
