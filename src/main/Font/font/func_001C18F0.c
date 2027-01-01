/* CFLAGS: -O2,p */
/* fontBarBlink (src/Font/font.c, beta debug symbols, exact) */
#include "types.h"

f32 shGetDT();
extern char D_01148FC0[];
extern f32 D_0116A560;

void fontBarBlink(void) {
    s32 o1;
    f32 *p;
    f32 temp_f0;

    temp_f0 = shGetDT();
    p = (f32 *)(D_01148FC0 + (o1 = 0x215A0));
    temp_f0 = *p + temp_f0;
    *p = temp_f0;
    if (!(temp_f0 < 1.0f)) {
        D_0116A560 -= 1.0f;
    }
}
