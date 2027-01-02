/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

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

#include "asm_mark.h"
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
extern volatile u32 D_11377BC;
s32 EvSubItemGet();
extern s32 D_3D2680;
extern s32 D_3D2688;
extern volatile f32 D_1137700;
extern s32 D_01F26338;
extern s32 D_01F26340;
void EvSubPictureLayer();
f32 shGetDT();
s32 fptosi(f32);
#define AREA(x) { s32 ax, bx, ay, by; ax = D_01F26338; bx = ax + 0x800; ay = D_01F26340; by = ay + 0x800; EvSubPictureLayer(ax, ay, bx, by, x); }
#define AREAV(x) { s32 av = (x); s32 ax, bx, ay, by; ax = D_01F26338; bx = ax + 0x800; ay = D_01F26340; by = ay + 0x800; EvSubPictureLayer(ax, ay, bx, by, av); }
s32 func_01F25530(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2680, &D_3D2688) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        D_1137700 = 1.0f;
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(6) == 0) {
            break;
        }
        ST(0x1E);
        break;
    case 0x1E:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        AREA(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x33, 0x30), 7) == 0) {
            break;
        }
        ST(0x1B);
        break;
    case 0x1B:
        {
            f32 v = D_1137700 - shGetDT();
            D_1137700 = v;
            if (v < 0.0f) {
                D_1137700 = 0.0f;
                ST(0x20);
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        { s32 r = fptosi(128.0f * D_1137700); f32 fr; ITOF(r, fr); AREAV(fptosi(fr)); }
        evDrawCursorFade();
        break;
    case 0x20:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(0) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        D_11377BC |= 1;
        return 1;
    }
    return 0;
}
