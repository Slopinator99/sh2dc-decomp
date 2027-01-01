/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F25D38, D_01F25D80, D_01F25D48, D_01F25D40, D_01F25D50;
s32 func_1BDA30(void);
f32 func_01F257D0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F25800(void) {
    f32 x;

    if (func_1BDA30() == 0x35) {
        x = D_1144FB0;
        if (!(x <= 359.0f) && x <= 374.0f) {
            func_1815C0(func_2C1C60(func_01F257D0(D_01F25D38, D_01F25D80, D_01F25D48, D_01F25D40, x)));
        } else if (!(x <= 374.0f)) {
            func_1815C0(func_2C1C60(D_01F25D50));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
