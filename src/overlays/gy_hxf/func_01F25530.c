/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void func_1B69D0();
void EvSubPictureFilter();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs off
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 func_1EC130();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
#pragma fast_fptosi on
extern s32 D_3D2750;
extern s32 D_3D2758;
extern volatile f32 D_1137700;
s32 EvSubPictureDisplayAndFadeOut(f32);
void EvSubPictureLayer();
s32 EvSubItemGet();
f32 shGetDT();

s32 func_01F25530(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        D_1137700 = 0;
        ST(0x1A);
    case 0x1A:
        if (func_1B57F0(4) == 0) {
            break;
        }
        ST(2);
        asm { nop }
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2750, &D_3D2758) == 0) {
            break;
        }
        ST(3);
        ScreenEffectFadeStart(4, 0.0f);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(0x6C0, 0x500, 0xEC0, 0xD00, 0x80);
        func_1B69D0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(0x6C0, 0x500, 0xEC0, 0xD00, 0x80);
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(0x6C0, 0x500, 0xEC0, 0xD00, 0x80);
        EvSubPictureFilter();
        func_1B69D0();
        if (func_1B57F0(5) == 0) {
            break;
        }
        ST(9);
        break;
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureLayer(0x6C0, 0x500, 0xEC0, 0xD00, 0x80 - (s32)((128.0f * D_1137700) / 2.0f));
        func_1B69D0();
        D_1137700 += shGetDT();
        if (!(D_1137700 <= 2.0f)) {
            ST(0xA);
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_1B69D0();
        if (EvSubItemGet(V2001(0x23, 0x20), 8) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        if (EvSubPictureDisplayAndFadeOut(0.0f) == 0) {
            break;
        }
        func_11FF20(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
