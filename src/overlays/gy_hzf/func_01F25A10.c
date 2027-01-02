/* CFLAGS: -O1,p */
#include "types.h"

void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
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
extern s32 D_3D2730;
extern s32 D_3D2738;
extern volatile u32 D_11377C8;
void func_01F25D10();

s32 func_01F25A10(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        if (D_11377C8 & 1) {
            ST(2);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        if (evMessageStep(0) == 0) {
            break;
        }
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2730, &D_3D2738) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25D10();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25D10();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25D10();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(1) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25D10();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
