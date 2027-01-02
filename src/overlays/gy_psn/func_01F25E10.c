/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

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

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
extern s32 D_3D2CF0;
extern volatile u32 D_11378AC;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F25E10(void) {
    s32 temp_v1;
    u32 fl;
    s32 b;
    s32 any;
    s32 n;

    fl = layer_adr;
    b = (fl >> 24) & 1;
    if (b || ((fl >> 25) & 1) || ((fl >> 26) & 1)) {
        any = 1;
    } else {
        any = 0;
    }
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        V2001(D_11378AC |= 0x400000, D_11378AC |= 0x2);
        playerSetEventFlag4000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        playerRequestEventAnime(0x4E21);
        FcRead(&D_3D2CF0, gameGetReadBuffer());
        ST(0x1B);
    case 0x1B:
#ifndef VERSION_2001
        if (D_1137710 != 0) {
            D_1137708 = 0;
            ST(0xD);
            break;
        }
#endif
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(2);
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (any) {
            EvSubPictureFilter();
        }
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (any) {
            ST(0xA);
        } else {
            ST(0x10);
        }
        break;
    case 0x10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        if (b) {
            n = 5;
        } else if ((fl >> 25) & 1) {
            n = 6;
        } else if ((fl >> 26) & 1) {
            n = 4;
        } else {
            n = 7;
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(n) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        shCharacterAnimeRestart(PL);
        ST(0x1C);
        break;
    case 0x1C:
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        layer_adr &= ~0x1000000;
        layer_adr &= ~0x2000000;
        layer_adr &= ~0x4000000;
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
