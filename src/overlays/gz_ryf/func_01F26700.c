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
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile s32 D_11444C0;
extern volatile s32 D_01F29DA8;
extern volatile u32 D_11378C0;
extern volatile u32 D_11378BC;
extern s32 D_3D2D30, D_3D2D38, D_3D2D40;
s32 FcGetFileSize();
void func_01F26B60(f32, f32);
f32 shGetDT();
s32 EvSubItemUse0();
s32 EvSubItemGet();

s32 func_01F26700(void) {
    s32 temp_v1;
    f32 g;
    s32 s;
    u32 v;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        FcRead(&D_3D2D30, gameGetReadBuffer());
        s = (FcGetFileSize(&D_3D2D30) + 0x7FF) & ~0x7FF;
        { s32 b = gameGetReadBuffer(); D_11444C0 = b + s; }
        FcRead(&D_3D2D38, D_11444C0);
        D_01F29DA8 = D_11444C0 + ((FcGetFileSize(&D_3D2D38) + 0x7FF) & ~0x7FF);
        FcRead(&D_3D2D40, D_01F29DA8);
        ScreenEffectFadeStart(3, 0.0f);
        D_1137700.i = 0;
        v = V2001(D_11378C0, D_11378BC);
        if ((v >> V2001(13, 24)) & 1) {
#ifdef VERSION_2001
            s32 k = 0x2000000;
            asm { or k, v, k }
            D_11378BC = k;
#else
            D_11378C0 = v | 0x4000;
#endif
        }
        ST(2);
#ifndef VERSION_2001
        asm { nop }
#endif
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        func_01F26B60(0.0f, 1.0f);
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(9);
        break;
    case 9:
        g = 1.0f;
        func_01F26B60(0.0f, g);
        if (EvSubItemUse0(V2001(0x2F, 0x2C), 0x10, 0x44C0, 0, 0, 0) == 0) {
            break;
        }
        SeCall(0x44C1, 1.0f, 0);
        ST(7);
        break;
    case 7:
        { f32 v = D_1137700.f + 0.5f * shGetDT(); f32 one; D_1137700.f = v; one = 1.0f;
        if (!(v <= one)) {
            D_1137700.i = 0x3F800000;
            ST(0x12);
        } }
        func_01F26B60(D_1137700.f, 1.0f);
        break;
    case 0x12:
        func_01F26B60(1.0f, 1.0f);
        if (EvSubItemGet(V2001(0x2C, 0x29), 0xC) == 0) {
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
        func_01F26B60(1.0f, D_1137700.f);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
