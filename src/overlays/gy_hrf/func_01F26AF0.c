/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F274D0;
extern f32 D_01F274D8;
extern f32 D_01F274E0;
extern f32 D_01F274E8;
s32 func_1BDA30(void);
f32 func_01F26AC0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F26AF0(void) {
    f32 x;

    if (func_1BDA30() == 0x23) {
        x = D_1144FB0;
        if (!(x < 81.0f) && x < 244.0f) {
            func_1815C0(func_2C1C60(func_01F26AC0(D_01F274D0, D_01F274D8, D_01F274E8, D_01F274E0, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
