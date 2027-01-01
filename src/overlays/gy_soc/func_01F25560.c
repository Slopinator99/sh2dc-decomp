/* CFLAGS: -O1,p */
#include "types.h"

f32 func_1757A0(void);

void func_01F25560(void) {
    f32 k = 2.0f;

    *(f32 *)0x01F25B00 = k + k * func_1757A0();
}
