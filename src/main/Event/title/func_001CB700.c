/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_0117FD04, D_0117FD10; extern f32 D_0117FD0C, D_0117FD14, analog_data, D_00366B24; extern s32 D_00366D34; extern u32 D_011F3310;
void ScreenEffectFadeStart(s32, f32); f32 shCosF(f32); s32 func_002C1C60(f32); void titleDrawTitle(void); void titleDrawMainMenu(s32); s32 ScreenEffectFadeCheck(void); void titleChangeMainMenu(void); s32 func_001D10A0(s32, u64); void ScreenEffectFadeStop(void);
void titleFadeIn(void) {
    D_00366B24 = analog_data;
    D_00366D34 = 0;
    switch (D_01101B8C) {
    case 0:
        titleChangeMainMenu();
        ScreenEffectFadeStart(4, 2.0f);
        titleDrawTitle();
        titleDrawMainMenu(0);
        D_01101B8C++;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    default:
        titleChangeMainMenu();
        titleDrawTitle();
        titleDrawMainMenu(0);
        if (ScreenEffectFadeCheck()) {
            D_011F3310 |= 8;
            D_01101B88 = 2;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else if (func_001D10A0(0, 0x20000000000000LL)) {
            ScreenEffectFadeStop();
            D_011F3310 |= 8;
            D_01101B88 = 2;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    }
}
