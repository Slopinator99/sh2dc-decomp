/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
f32 func_1757A0(void);

void func_01F26340(void) {
    if (func_1B8E10() == 0x72) {
        *(f32 *)0x010F1B70 = 10.0f + 5.0f * func_1757A0();
    }
}
