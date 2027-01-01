/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1BDA30(void);
void func_183A40();
extern f32 D_01F26B00;
extern f32 D_01F26B08;
extern s32 D_01F26B10;
extern s32 D_01F26B20;

void func_01F25FC0(void) {
    switch (func_1BDA30()) {
    case 0x48:
        *(volatile f32 *)0x002D6B2C = D_01F26B00;
        break;
    case 0x4A:
        *(volatile f32 *)0x002D6B2C = 100.0f;
        *(volatile f32 *)0x002D6B38 = D_01F26B08;
        break;
    case 0x4B:
        func_183A40(&D_01F26B10, &D_01F26B20);
        break;
    case 0:
    default:
        *(volatile f32 *)0x002D6B2C = 100.0f;
        break;
    }
}
