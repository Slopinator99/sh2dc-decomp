#include "types.h"

#define NULL ((void *)0)
f32 func_00125810();
s8 *func_001D1790();
extern s8 *D_003FF780;
extern u32 D_01101B88;
extern s8 *D_011377A0;

s32 func_0019BB40(void) {
    s32 (*fn)();
    s32 r;
    s8 *p;
    u32 f;
    f32 dx;
    f32 dz;

    if (D_01101B88 >= 4 && D_011377A0 != NULL && (fn = *(s32 (**)())(D_011377A0 + 0x30)) != NULL) {
        r = fn();
    } else {
        r = 0;
    }
    if (r >= 6) {
        return r;
    }
    if (r > 3) {
        return r;
    }
    for (p = func_001D1790(); p != NULL; p = *(s8 **)(p + 0x1DC)) {
        if ((*(s16 *)(p + 0x10) >> 8) != 2) {
            continue;
        }
        f = *(u32 *)(p + 0x170);
        if (((f >> 10) & 1) == 0) {
            continue;
        }
        if ((f >> 1) & 1) {
            continue;
        }
        dx = *(f32 *)(p + 0x20) - *(f32 *)(D_003FF780 + 0x20);
        dx = dx * dx;
        dz = *(f32 *)(p + 0x28) - *(f32 *)(D_003FF780 + 0x28);
        dz = dz * dz;
        if (dx + dz < 3.6e7f) {
            break;
        }
    }
    if (p != NULL) {
        return 3;
    }
    if (D_003FF780 != NULL && func_00125810() < 0.2f) {
        return 2;
    }
    return r;
}
