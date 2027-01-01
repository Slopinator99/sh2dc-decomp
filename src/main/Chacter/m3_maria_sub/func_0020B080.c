/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_011C1C64, D_011C1C68, D_011C1C70, D_011C1C74, D_011C1D80; extern s32 D_003FF8B4;
void func_0020B080(s32 mode) {
    switch (mode) {
    case 0:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 1:
        D_011C1C64 = 0.0f;
        D_011C1C68 += D_011C1D80;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 2:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 += D_011C1D80;
        D_011C1C70 = 0.0f;
        break;
    case 3:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 += D_011C1D80;
        break;
    case 4:
        D_011C1C64 = 0.0f;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    }
    if (D_003FF8B4 == 0x46) {
        D_011C1C64 = 0.0f;
    }
}
