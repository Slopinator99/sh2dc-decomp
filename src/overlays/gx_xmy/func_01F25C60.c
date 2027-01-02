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
extern s32 D_3D3EC8;
s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 func_01F25C60(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        FcRead(&D_3D3EC8, gameGetReadBuffer());
        ScreenEffectFadeStart(1, 0.0f);
        EvSubPictureInit();
        SCNowPlayableEventSwitch(PL, 1);
        ST(4);
    case 4:
        if (fsSync(1, -1) < 0) {
            break;
        }
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        SeCall(0x428F, 1.0f, 0);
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
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(0x26) != 0) {
            ScreenEffectFadeStart(2, 0.0f);
            ST(0x11);
        }
        break;
    case 0x11:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
