/* CFLAGS: -O1,p */
#include "types.h"

void func_181740(void);
s32 func_1BDA30(void);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);
f32 func_01F268D0(f32, f32, f32, f32, f32);
extern f32 D_01F27A38;
extern f32 D_01F27A40;
extern f32 D_01F27A48;

void func_01F26900(void) {
    f32 x;

    func_181740();
    if (func_1BDA30() == 0x57) {
        x = *(f32 *)0x01144FB0;
        if (x < 340.0f) {
            func_1815C0(func_2C1C60(D_01F27A38));
        } else {
            func_1815C0(func_2C1C60(func_01F268D0(0.0f, D_01F27A38, D_01F27A40, D_01F27A48, x)));
        }
    } else if (*(s32 *)0x0064F9B0 == 2) {
        func_1816A0();
    }
}
