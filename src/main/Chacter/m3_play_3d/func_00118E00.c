/* CFLAGS: -O2,p */
#include "types.h"

extern u8 D_003FFCAC;
extern u8 D_003FFC0A;
extern f32 D_003FFBF8;
s16 func_002C1C60(f32);
void func_001207B0(s8 *, s32, s32);
inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
void func_00118E00(s8 *dp) {
    s32 x;

    x = D_003FFCAC;
    if (x != 8) {
        x = D_003FFC0A;
        switch (x) {
        case 1:
            x = func_002C1C60(896.0f * -(1.0f - fabsf(D_003FFBF8)));
            func_001207B0(dp, 1, x);
            break;
        }
    }
}
