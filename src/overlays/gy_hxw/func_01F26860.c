/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_214540();
f32 func_1757A0(void);

void func_01F26860(void) {
    s32 v;

    v = func_1B8E10();
    if (v == 0x49) {
        if ((*(volatile u32 *)0x011377C8 >> 24) & 1) {
            func_214540(0x20);
            *(s32 *)0x01F27980 = 0x20;
        } else {
            *(s32 *)0x01F27980 = 0;
        }
    } else if (v == 0x4C) {
        *(f32 *)0x01F27990 = 2.0f + 8.0f * func_1757A0();
    }
}
