/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
/* Port of gz_ryf 01F26700. */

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
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile s32 D_11444C0;
extern volatile s32 D_01F2E9D8;
extern volatile u32 D_11378C0;
extern s32 D_3D2DF8, D_3D2E00, D_3D2E08;
s32 FcGetFileSize();
void func_01F27CE0(f32, f32);
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
f32 shGetDT();
s32 EvSubItemUse0();
s32 EvSubItemGet();

s32 func_01F27850(void) {
    s32 temp_v1;
    f32 g;
    s32 s;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x1B);
    case 0x1B:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ScreenEffectFadeStart(1, 0.0f);
        FcRead(&D_3D2DF8, gameGetReadBuffer());
        s = (FcGetFileSize(&D_3D2DF8) + 0x7FF) & ~0x7FF;
        { s32 b = gameGetReadBuffer(); D_11444C0 = b + s; }
        FcRead(&D_3D2E00, D_11444C0);
        D_01F2E9D8 = D_11444C0 + ((FcGetFileSize(&D_3D2E00) + 0x7FF) & ~0x7FF);
        FcRead(&D_3D2E08, D_01F2E9D8);
        D_1137700.i = 0;
        ST(2);
    case 2:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        fsSync(0, -1);
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        { f32 h = 1.0f; func_01F27CE0(0.0f, h); }
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(9);
        break;
    case 9:
        func_01F27CE0(0.0f, 1.0f);
        if (EvSubItemUse0(V2001(0x3A, 0x37), 0x49, 0, 0, 0, 0) == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        { f32 v = D_1137700.f + 0.5f * shGetDT(); f32 one; D_1137700.f = v; one = 1.0f;
        if (!(v <= one)) {
            D_1137700.i = 0x3F800000;
            ST(0x12);
        } }
        {
            /* the original rematerializes 1.0f here; a C 1.0f is merged with the clamp's into f13 */
            f32 k;
            s32 i = 0x3F800000;
            asm { mtc1 i, k }
            func_01F27CE0(D_1137700.f, k);
        }
        break;
    case 0x12:
        func_01F27CE0(1.0f, 1.0f);
        if (EvSubItemGet(V2001(0x28, 0x25), 0x4A) == 0) {
            break;
        }
        D_1137700.i = 0x3F800000;
        ST(8);
        break;
    case 8:
        D_1137700.f -= 0.5f * shGetDT();
        if (D_1137700.f < 0.0f) {
            D_1137700.i = 0;
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        func_01F27CE0(1.0f, D_1137700.f);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        layer_adr |= 4;
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
