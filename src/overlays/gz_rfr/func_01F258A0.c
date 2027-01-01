/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1BDA30(void);
s32 func_2C1C60(f32);
void func_180E90();
void func_1816A0();
extern f32 D_01F25D10;
extern f32 D_01F25D18;

void func_01F258A0(void) {
    s32 a;
    s32 m;

    if (func_1BDA30() == 0x53) {
        a = func_2C1C60(D_01F25D10);
        func_180E90(a, func_2C1C60(D_01F25D18));
    } else if ((m = *(volatile s32 *)0x0064F9B0) == 3) {
        func_1816A0(m);
    }
}
