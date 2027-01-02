/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
s32 fsSync();
void SeCall(s32, f32, s32);
#define PLN (*(s32 *)0x3FF780)
extern volatile s32 demo_number;
extern volatile f32 D_1144FB0;
extern volatile u32 D_11377FC;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377DC;
extern s32 D_01F2A580, D_01F2A588;
extern s32 D_01F2A4C0, D_01F2A4C4, D_01F2A4F0, D_01F2A4F4;
extern s32 D_3D2D78;
extern QuadWord D_01F2A520;
void playerSetEventFlag2000();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(s32, QuadWord *, f32);
void shSdBgmRequest();
void vcReturnPreAutoCamWork();
void evForceFlashlightOn();
void ItemGet();
s32 DramaDemoMain();
void SubtitlesExec(s32, s32, s32, f32);
f32 SubtitlesManager(void);
void demoMainLoop();
void CharaAdminPlayableDisplay();
void CharaDataDeleteOne();
void playerRequestEventAnimeHold();
s32 shSdStat();

s32 func_01F28660(void) {
    QuadWord q;
    QuadWord *s;
    QuadWord *p;
    s32 temp_v1;
    s32 r;

    demo_number = 0x4E;
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377FC |= 0x10000000;
        playerSetEventFlag4000(PL, 1);
        shSdBgmRequest(0x21);
        SubtitlesExec(0, -1, V2001(0xEABD, 0xEAB5), 0.0f);
        ST(0x10);
    case 0x10:
        SubtitlesManager();
        if ((shSdStat() & 0xF0) == 0x10) {
            playerRequestEventAnimeHold(0x4E23);
            ST(0x1B);
        }
        break;
    case 0x1B:
        if (SubtitlesManager() < 212.0f) {
            break;
        }
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F2A4C4 = D_01F2A580;
        D_01F2A4F4 = D_01F2A588;
        evForceFlashlightOn();
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F2A4C0);
        if (!(D_1144FB0 <= 243.0f)) {
            D_11377F0 |= 0x10000;
        }
        if (r != 0) {
            if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        demoMainLoop(&D_01F2A4C0);
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D78, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(0x2E) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        D_11377DC |= 0x80000000;
        ScreenEffectFadeStart(4, 0.0f);
        ST(0x18);
        break;
    case 0x18:
        if (DramaDemoMain(&D_01F2A4F0) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        ItemGet(V2001(0x16, 0x13));
        D_11377DC |= 0x80000000;
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x104);
        CharaDataDeleteOne(0x408);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        s = &D_01F2A520;
        *(p = &q) = *s;
        shCharacterSetPosAfterDemo(PLN, p, 0.0f);
        shCharacterPlayerModelToPlayable();
        shSdBgmRequest(0x23);
        return 1;
    }
    return 0;
}
