/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_01F2C7C0;
extern f32 D_01F2C7C8;
s32 DramaDemoNumber(void);
f32 func_01F287F0(f32, f32, f32, f32, f32);
void sceVu0ScaleVector(f32 *, f32 *, f32);

void func_01F28F90(f32 *a, f32 *b) {
    f32 x, c, t, r;

    if (DramaDemoNumber() == 6 || DramaDemoNumber() == 7) {
        x = a[10];
        c = 49000.0f;
        if (!(x < c)) {
            r = func_01F287F0(D_01F2C7C0, D_01F2C7C8, 53000.0f, c, x);
            t = b[3];
            sceVu0ScaleVector(b, b, r);
            b[3] = t;
        }
    }
}
