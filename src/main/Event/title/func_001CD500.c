/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_0117FD04, D_0117FD10; extern f32 D_0117FD0C, D_0117FD14, analog_data, D_00366B24; extern s32 D_00366D34; extern u32 D_011F3310;
void ScreenEffectFadeStart(s32, f32); f32 shCosF(f32); s32 func_002C1C60(f32); void titleDrawTitle(void); void titleDrawMainMenu(s32); s32 ScreenEffectFadeCheck(void); void titleChangeMainMenu(void); s32 func_001D10A0(s32, u64); void ScreenEffectFadeStop(void);
void titleExit(void) {
    switch (D_01101B8C) {
    case 0:
        ScreenEffectFadeStart(2, 2.0f);
        D_0117FD10 = func_002C1C60(191.0f + 63.0f * shCosF(D_0117FD14 = 0.0f));
        titleDrawTitle();
        titleDrawMainMenu(1);
        D_01101B8C++;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    default:
        if (ScreenEffectFadeCheck()) {
            D_0117FD04 = 5;
        }
        if (D_0117FD0C > 0.0f) {
            D_0117FD04 = 6;
            break;
        }
        D_0117FD10 = func_002C1C60(191.0f + 63.0f * shCosF(D_0117FD14 += 0.06981317f));
        titleDrawTitle();
        titleDrawMainMenu(1);
        break;
    }
}
