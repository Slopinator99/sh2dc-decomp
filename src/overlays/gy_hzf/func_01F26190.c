/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step[];
extern volatile s32 D_1137720[];
extern volatile s32 D_11377C4[];
extern volatile s32 D_3FF780[];
extern s32 D_3D2760[];
extern s32 D_3D2768[];
#define ST(n) D_1137720[0] = (n); ev_s_step[0] = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureLayer();
void evDrawCursorFade();
s32 ScreenEffectFadeCheck();
s32 evMessageStep();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F26190(void) {
    s32 var_s0;
    s32 temp_v1;

    temp_v1 = D_1137720[0];
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(D_3FF780[0], 1);
        playerRequestEventAnime(0x4E21);
        ST(0x10);
    case 16:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(D_3FF780[0]);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_3D2760, D_3D2768) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (!(((u32)D_11377C4[0] >> 0xC) & 1)) {
            EvSubPictureLayer(-0x2C0, 0x1F0, 0x140, 0x5F0, 0x80);
        }
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xF);
        }
        break;
    case 15:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (!(((u32)D_11377C4[0] >> 0xC) & 1)) {
            EvSubPictureLayer(-0x2C0, 0x1F0, 0x140, 0x5F0, 0x80);
            var_s0 = 8;
        } else {
            var_s0 = 9;
        }
        evDrawCursorFade();
        if (evMessageStep(var_s0) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        shCharacterAnimeRestart(D_3FF780[0]);
        ST(1);
    case 1:
        if (shCharacterAnimeIsEnd(D_3FF780[0]) == 0) {
            break;
        }
        ST(0xD);
    case 13:
        playerSetEventFlag4000(D_3FF780[0], 0);
        return 1;
    }
    return 0;
}
