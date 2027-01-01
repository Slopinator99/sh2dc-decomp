/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
f32 func_1757A0(void);

void func_01F26D20(void) {
    if (func_1B8E10() == 0x28) {
        *(f32 *)0x01F27980 = 21200.0f - 1200.0f * func_1757A0();
    }
    *(s32 *)0x01F27990 = 0;
}
