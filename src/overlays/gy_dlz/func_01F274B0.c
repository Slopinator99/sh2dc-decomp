/* CFLAGS: -O1,p */
#include "types.h"

f32 func_1757A0(void);

void func_01F274B0(void) {
    *(f32 *)0x01F287C0 = 3.0f + 9.0f * func_1757A0();
    *(s32 *)0x01F287C4 = 0;
}
