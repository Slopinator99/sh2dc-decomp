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
extern s32 D_3D2DD0;
extern volatile s32 D_1137710;
extern volatile u32 D_11377CC;
extern volatile u32 D_1137870;
extern volatile u32 D_113786C;
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();
void mapEventStart();
s32 mapEventStep();

s32 func_01F257C0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        ST(0x1E);
    case 0x1E:
        if (evMessageStep(0x5F) == 0) {
            break;
        }
        if (D_1137710 != 0) {
            ST(0xD);
        } else {
            playerRequestEventAnime(0x4E21);
            ST(0x10);
        }
        break;
    case 0x10:
        if (D_1137710 != 0) {
            ST(0xD);
            break;
        }
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2DD0, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        if (((D_11377CC >> 27) & 1) || V2001(D_1137870 & 1, (D_1137870 >> 11) & 1)) {
            ScreenEffectFadeStart(1, 0.0f);
            shCharacterAnimeRestart(PL);
            ST(1);
        } else {
            mapEventStart(3);
            ST(0x1B);
        }
        break;
    case 0x1B:
        if (mapEventStep() == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F:
        if (evMessageStep(0x6E) == 0) {
            break;
        }
        shCharacterAnimeRestart(PL);
        ST(1);
        break;
    case 1:
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0xD);
        asm { V2001(, nop) }
    case 0xD:
#ifdef VERSION_2001
        D_1137870 |= 0x800;
        D_1137870 |= 0x20;
#else
        D_1137870 |= 1;
        D_113786C |= 0x4000000;
#endif
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
