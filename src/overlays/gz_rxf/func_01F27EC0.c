/* CFLAGS: -O1,p */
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

#pragma opt_common_subs off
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
extern volatile f32 D_1137700;
void EvSubPictureLayer();
f32 shGetDT();
s32 fptosi(f32);
extern s32 D_3D2DA0;
extern s32 D_3D2DA8;
void func_01F283B0(f32, f32);

s32 func_01F27EC0(void) {
    V2001(, s32 c;)
    f32 one;
    f32 g;

    switch (D_1137720) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2DA0, &D_3D2DA8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        one = 1.0f;
        func_01F283B0(one, one);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        one = 1.0f;
        func_01F283B0(one, one);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0x24);
        break;
    case 0x24:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        one = 1.0f;
        func_01F283B0(one, one);
        EvSubPictureFilter();
        evDrawCursorFade();
        V2001(, c = 0x14;)
        if (V2001(EvSubItemGet(0x17, 0x14), EvSubItemGet(c, c)) == 0) {
            break;
        }
        ST(0x25);
        D_1137700 = 1.0f;
        break;
    case 0x25:
        { f32 v = D_1137700 - 0.5f * shGetDT(); f32 z; D_1137700 = v; z = 0.0f;
        if (v < z) {
            D_1137700 = 0.0f;
            ST(0x1E);
        } }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        g = 1.0f;
        func_01F283B0(D_1137700, g);
        evDrawCursorFade();
        break;
    case 0x1E:
        if (evMessageStep(0x43)) {
            ST(0x26);
            asm { nop }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_01F283B0(0.0f, 1.0f);
        evDrawCursorFade();
        break;
    case 0x26:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F283B0(0.0f, 1.0f);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x46, 0x43), 0x15) == 0) {
            break;
        }
        ST(0x10);
        D_1137700 = 1.0f;
        break;
    case 0x10:
        {
            f32 v = D_1137700 - 0.5f * shGetDT();
            f32 z;
            D_1137700 = v;
            z = 0.0f;
            if (v < z) {
                D_1137700 = 0.0f;
                ScreenEffectFadeStart(2, z);
                ST(4);
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F283B0(0.0f, D_1137700);
        evDrawCursorFade();
        break;
    case 4:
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
