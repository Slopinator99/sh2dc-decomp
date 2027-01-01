/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
s32 func_175770(void);
f32 func_1757A0(void);

void func_01F283A0(void) {
    s32 v;

    v = func_1B8E10();
    if (v == 0x9F) {
        if ((func_175770() & 3) == 0) {
            *(volatile u32 *)0x011377F0 |= 0x20000000;
        }
        *(volatile f32 *)0x010F1B70 = -50.0f * (431.0f + 32.0f * func_1757A0());
        *(f32 *)0x01F29DB0 = 18750.0f;
        *(f32 *)0x01F29DB4 = -250.0f;
        *(f32 *)0x01F29DB8 = -22350.0f;
    } else if (v == 0x9D) {
        *(s32 *)0x01F29D80 = 0;
        if ((*(volatile u32 *)0x011377E4 >> 31) & 1) {
            *(f32 *)0x01F29D98 = 0.0f;
        } else {
            *(f32 *)0x01F29D98 = 300.0f;
        }
    }
}
