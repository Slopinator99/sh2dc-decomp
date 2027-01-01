/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F29950, D_01F29958, D_01F29960, D_01F29968, D_01F29970;
extern f32 D_01F29978, D_01F29980, D_01F29988, D_01F29990;
s32 func_1BDA30(void);
f32 func_01F28500(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F28530(void) {
    f32 x, c;

    if (func_1BDA30() == 0x3F) {
        x = D_1144FB0;
        c = 211.0f;
        if (x < c) {
            func_1815C0(func_2C1C60(D_01F29950));
        } else if (!(x < c) && x < 271.0f) {
            func_1815C0(func_2C1C60(func_01F28500(D_01F29970, D_01F29968, D_01F29958, D_01F29960, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (func_1BDA30() == 0x47) {
        x = D_1144FB0;
        if (!(x < 831.0f) && x < 1481.0f) {
            func_1815C0(func_2C1C60(func_01F28500(D_01F29990, D_01F29988, D_01F29978, D_01F29980, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
