/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);
extern f32 D_01F27A30;

void func_01F26830(void) {
    if (DramaDemoNumber() == 0x60 && !(*(volatile f32 *)0x01144FB0 <= 1220.0f)) {
        *(volatile f32 *)0x002D6B2C = D_01F27A30;
    } else if (*(volatile f32 *)0x002D6B2C == D_01F27A30) {
        *(volatile f32 *)0x002D6B2C = 100.0f;
    }
}
