/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F2B330;
extern f32 D_01F2B338;
extern f32 D_01F2B340;
extern f32 D_01F2B348;
s32 func_1BDA30(void);
f32 func_01F293E0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F29410(void) {
    f32 x, c;

    if (func_1BDA30() == 0xA) {
        c = 1.0f;
        x = D_1144FB0;
        if (c < x && !(164.0f < x)) {
            func_1815C0(func_2C1C60(func_01F293E0(D_01F2B338, D_01F2B330, D_01F2B340, D_01F2B348, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
