/* CFLAGS: -O1,p */
#include "types.h"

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
extern s32 D_3D27C8;
s32 EvSubPictureDisplayAndFadeIn(f32);
s32 EvSubPictureDisplayAndFadeOut(f32);

s32 func_01F25B80(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0x1E);
    case 0x1E:
        if (func_1B57F0(3) == 0) {
            break;
        }
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D27C8, 0) == 0) {
            break;
        }
        ST(3);
        asm { nop }
    case 3:
        if (EvSubPictureDisplayAndFadeIn(0.0f) == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_1B69D0();
        if (func_1B57F0(2) == 0) {
            break;
        }
        ST(4);
        break;
    case 4:
        if (EvSubPictureDisplayAndFadeOut(0.0f) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
