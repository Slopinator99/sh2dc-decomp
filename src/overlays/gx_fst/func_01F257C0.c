/* CFLAGS: -O1,p */
#include "types.h"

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
typedef struct { __int128 v; } Q16;
typedef struct { s32 x0; u32 x4; } Obj;
extern volatile s32 demo_number;
extern volatile u32 D_11377B4;
extern volatile s32 D_01F28100;
extern s32 D_01F27DF4;
extern Q16 D_01F27E20, D_01F27E30;
extern s32 D_3D2B48, D_01F27D50, D_01F27DF0;
extern Q16 D_01F27CF0;
void shSdBgmRequest();
s32 shSdBgmIsStopped();
void shCharacterSetPosAfterDemo(f32, s32, Q16 *);
#define PLN (*(s32 *)0x3FF780)
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void MemShareWaitRealloc();
void func_01F272C0();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
s32 shRandI();
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterHumanAGLAnimeSetP(s32, s32);
void mapSetOption0();

s32 func_01F257C0(void) {
    s32 f;
    s32 temp_v1;
    s32 o;
    Q16 q;
    Q16 q2;
    Q16 *s;
    Q16 *p;

    f = 0;
    demo_number = 3;
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ScreenEffectFadeStart(7, 1.5f);
        shSdBgmRequest(2);
        ST(0x10);
    case 0x10:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (shSdBgmIsStopped() == 0) {
            break;
        }
        f = 1;
        s = &D_01F27E20;
        *(p = &q) = *s;
        shCharacterSetPosAfterDemo(-2.3561945f, PLN, p);
        ST(0x28);
        break;
    case 0x28:
        f = 1;
        EvSubMovieReady(&D_3D2B48, &D_01F27D50, 5);
        if (EvSubMovieStart(f) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            f = 1;
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        f = 1;
        EvSubMovieEnd();
        D_01F27DF4 = D_01F28100;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, f);
        ScreenEffectFadeStart(5, 0.0f);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27DF0) != 0) {
            MemShareWaitRealloc(0);
            ST(0xD);
        } else {
            f = 1;
            func_01F272C0();
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        ScreenEffectFadeStart(5, 0.0f);
        shCharacter_Manage_Delete(0, 0x103, 0);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        if (shRandI() & 1) {
            D_11377B4 |= 0x20;
        }
        s = &D_01F27E30;
        *(p = &q2) = *s;
        shCharacterSetPosAfterDemo(-2.3561945f, PLN, p);
        o = shCharacterGetSubCharacter(0x107, 0);
        shCharacterHumanAGLAnimeSetP(o, 0xF3E);
        shCharacterSetPosAfterDemo(3.1415927f, o, &D_01F27CF0);
        shSdBgmRequest(3);
        return 1;
    }
    if (f) {
        mapSetOption0(0x1000B);
    }
    return 0;
}
