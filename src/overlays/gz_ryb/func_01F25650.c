/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
void playerSetEventFlag4000();
s32 shCharacterGetSubCharacter();
void playerRequestEventAnime();
s32 EvSubItemGet();
void shCharacter_Manage_Delete();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
extern s32 D_3D2D90;

s32 func_01F25650(void) {
    s32 temp_v1;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        shCharacterGetSubCharacter(0x713, 0);
        playerRequestEventAnime(0x65);
        ST(0x1E);
    case 0x1E:
        if (EvSubItemGet(V2001(0x4B, 0x48), 2) == 0) {
            break;
        }
        o = shCharacterGetSubCharacter(0x713, 0);
        if (o != 0) {
            shCharacter_Manage_Delete(o, 0, 0);
        }
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D90, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(8);
        }
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(1) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(4, 0.0f);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
