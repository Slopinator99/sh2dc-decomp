/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFCA7, D_003FFC0A, D_003FFAAD; extern s8 D_003FFAC4; extern f32 D_003FFBF4, D_003FFD48;
void func_00204060(SubCharacter *);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 norm(f32 x) {
    if (x > 3.1415927f) {
        return x - 6.2831855f;
    }
    if (x < -3.1415927f) {
        return 6.2831855f + x;
    }
    return x;
}
void func_0011BE20(SubCharacter *p) {
    f32 spd;
    f32 x;
    func_00204060(p);
    if (D_003FFCA7) {
        return;
    }
    switch (D_003FFC0A) {
    case 0:
        if (D_003FFAAD) {
            spd = 2.4f * (1.5f * D_003FFAC4);
        } else {
            spd = 2.4f * D_003FFAC4;
        }
        break;
    case 1:
        if (D_003FFAAD) {
            spd = 1.5f * D_003FFAC4 * (2.4f * absf(D_003FFBF4));
        } else {
            spd = D_003FFAC4 * (2.4f * absf(D_003FFBF4));
        }
        break;
    }
    x = p->rot.y + spd * D_003FFD48;
    x = x > 3.1415927f ? x - 6.2831855f : (x < -3.1415927f ? 6.2831855f + x : x);
    p->rot.y = x;
}
