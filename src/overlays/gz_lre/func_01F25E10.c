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

#pragma opt_common_subs on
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
extern s32 D_3D2CD8;
extern volatile u32 D_11377D8;
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();

s32 func_01F25E10(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x4E21);
        ST(0x1B);
    case 0x1B:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        if (!((D_11377D8 >> 11) & 1)) {
            ST(0xA);
        } else {
            ST(2);
        }
        break;
    case 0xA:
        if (func_1B57F0(1) == 0) {
            break;
        }
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2CD8, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            ST(7);
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_1B69D0();
        if (func_1B57F0(0) != 0) {
            ST(4);
            ScreenEffectFadeStart(1, 0.0f);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0x1C);
        shCharacterAnimeRestart(PL);
        ScreenEffectFadeStart(4, 0.0f);
    case 0x1C:
        if (shCharacterAnimeIsEnd(PL) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
