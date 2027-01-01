/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
f32 func_1757A0(void);
s32 func_2C1DF0(f32);
s32 func_1EA680(s32, f64);

void func_01F26B10(void) {
    if (func_1B8E10() == 0x73) {
        *(f32 *)0x01F27E00 = -20000.0f + 800.0f * func_1757A0();
        if (func_1EA680(func_2C1DF0(func_1757A0()), 0.3)) {
            *(volatile u32 *)0x01137800 &= ~0x100;
            *(volatile u32 *)0x01137800 &= ~0x200;
        }
    }
}
