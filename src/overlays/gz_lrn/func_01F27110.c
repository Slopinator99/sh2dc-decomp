/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F29350;
extern f32 D_01F29358;
extern f32 D_01F29360;
extern f32 D_01F29368;
s32 func_1BDA30(void);
f32 func_01F270E0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void func_1815C0(s32);
void func_1816A0(void);

void func_01F27110(void) {
    f32 x;

    if (func_1BDA30() == 0x3F) {
        return;
    }
    if (func_1BDA30() == 0x47) {
        x = D_1144FB0;
        if (!(x < 831.0f) && x < 1481.0f) {
            func_1815C0(func_2C1C60(func_01F270E0(D_01F29368, D_01F29360, D_01F29350, D_01F29358, x)));
        } else if (D_64F9B0 == 2) {
            func_1816A0();
        }
    } else if (D_64F9B0 == 2) {
        func_1816A0();
    }
}
