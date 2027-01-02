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
extern s32 D_3D2CE0;
extern s32 D_3D2CE8;
extern u8 D_1F287D0[];
extern volatile s32 D_11376E8;
extern volatile s32 D_11376F0;
extern s32 D_01F2860C, D_01F28608, D_01F28604, D_01F28600, D_01F28798, D_01F28790, D_01F285FC, D_01F285F8, D_01F285F4, D_01F285F0;
void func_01F25C70();
void func_01F26830();
void EvSubPictureCursor();

s32 func_01F259B0(void) {
    s32 temp_v1;
    s32 i;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        for (i = 0; i < 3; i++) {
            D_1F287D0[i] = 0;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        D_01F2860C = 0;
        D_01F28608 = 0;
        D_01F28604 = 0;
        D_01F28600 = 0;
        D_01F28798 = 0;
        D_01F28790 = 0;
        D_01F285FC = 0;
        D_01F285F8 = 0;
        D_01F285F4 = 0;
        D_01F285F0 = 0;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2CE0, &D_3D2CE8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25C70();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        func_01F25C70();
        evDrawCursorFade();
        func_01F26830();
        if (shPadGetTrigger(0, 0x20000000000000ULL) == 0) {
            break;
        }
        ST(4);
        ScreenEffectFadeStart(1, 0.0f);
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25C70();
        func_01F26830();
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
