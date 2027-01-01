/* CFLAGS: -O2,p */
/* fontBarBlink (src/Font/font.c, beta debug symbols, exact) */
#include "types.h"

f32 func_00206960();
extern char D_01148FC0[];
extern f32 D_0116A560;

void func_001C18F0(void) {
    s32 o1;
    f32 *p;
    f32 temp_f0;

    temp_f0 = func_00206960();
    p = (f32 *)(D_01148FC0 + (o1 = 0x215A0));
    temp_f0 = *p + temp_f0;
    *p = temp_f0;
    if (!(temp_f0 < 1.0f)) {
        D_0116A560 -= 1.0f;
    }
}
