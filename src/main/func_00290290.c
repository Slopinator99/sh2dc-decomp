/* CFLAGS: -O2,p */
/* nowLoadingStep: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_011C1524; extern f32 D_011C1528, D_011C152C; extern s32 D_01F1CCA0, D_01F1CCA8;
s32 ScreenEffectFadeCheck(void); void ScreenEffectInit(void); void ScreenEffectFadeStart(s32, f32);
void nowLoadingStep(void) {
    switch (D_011C1524) {
    case 2: case 1: case 3:
        if (ScreenEffectFadeCheck()) {
            if (D_011C1524 == 1 && D_011C152C > 5.9f && D_011C152C < 6.1f && D_011C1528 > 5.9f && D_011C1528 < 6.1f) {
                if (D_01F1CCA0) {
                    D_01F1CCA8 = 1;
                }
            } else {
                ScreenEffectInit();
                ScreenEffectFadeStart(1, 6.0f);
                D_011C1528 = 6.0f;
            }
        }
        break;
    }
    D_01F1CCA0 = 0;
}
