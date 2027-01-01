/* ScreenEffectManager (src/Effect/screen_effect.c, beta debug symbols, exact) */
#include "types.h"

f32 shGetDT();
extern s32 D_011C1520;
extern f32 D_011C1528;
extern f32 D_011C152C;

void ScreenEffectManager(void) {
    f32 temp_f0;

    temp_f0 = D_011C1528 + shGetDT();
    D_011C1528 = temp_f0;
    if (!(temp_f0 < D_011C152C)) {
        D_011C1528 = D_011C152C;
        if (D_011C1520 == 1) {
            D_011C1520 = 2;
        }
        if (D_011C1520 == 3) {
            D_011C1520 = 0;
        }
    }
}
