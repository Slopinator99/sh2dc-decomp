/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; s8 k; s8 p[7]; } T;
extern s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_0117FD10, D_0117FB48, D_0117FCF0, D_0117FD08, D_0117FD04, D_0117FD18[]; extern f32 D_0117FD14, D_011C1460, D_011C1464, D_011C1468, D_011C146C, analog_data, D_00366B24; extern T D_00366EF0[]; extern s8 D_012361E0;
void ScreenEffectFadeStart(s32, f32); f32 shCosF(f32); s32 func_002C1C60(f32); void titleDrawTitle(void); void titleDrawMainMenu(s32); s32 ScreenEffectFadeCheck(void);
void titleFadeOut(void) {
    switch (D_01101B8C) {
    case 0:
        ScreenEffectFadeStart(2, 2.0f);
        D_0117FD10 = func_002C1C60(191.0f + 63.0f * shCosF(D_0117FD14 = 0.0f));
        titleDrawTitle();
        titleDrawMainMenu(0);
        D_01101B8C++;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    default:
        if (ScreenEffectFadeCheck()) {
            if (D_0117FB48 == 2) {
                D_011C1460 = D_00366EF0[D_0117FCF0].f[0];
                D_011C1464 = D_00366EF0[D_0117FCF0].f[1];
                D_011C1468 = D_00366EF0[D_0117FCF0].f[2];
                D_011C146C = D_00366EF0[D_0117FCF0].f[3];
                D_012361E0 = D_00366EF0[D_0117FCF0].k;
            }
            D_0117FD04 = D_0117FD18[D_0117FD08];
        } else {
            D_0117FD14 += 1.5707964f;
            D_0117FD10 = func_002C1C60(191.0f + 63.0f * shCosF(D_0117FD14));
            D_00366B24 = analog_data;
            titleDrawTitle();
            titleDrawMainMenu(0);
        }
        break;
    }
}
