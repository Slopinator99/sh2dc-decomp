/* CFLAGS: -O1,p */
#include "types.h"

static f32 func_01F270E0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

extern f32 D_01F28000, D_01F28004, D_01F28008, D_01F2800C, D_01F28010;
extern f32 D_2D6B38;
extern s32 D_01F28020, D_01F28030;

void func_17C350(f32);
void func_17C360(f32);
void func_17C370(f32);
s32 func_2C1DF0(f32);
void func_17C380(s32);
s32 func_183CA0(s32);
void func_183AE0(s32 *, s32 *, s32);

void func_01F27110(f32 a, f32 b) {
    f32 c, r1, r0, r2, r3, r4, z, k, q;

    c = 10000.0f;
    if (!(a <= c)) {
        a = c;
    }
    q = 7500.0f;
    z = 0.0f;
    r0 = func_01F270E0(D_01F28010, q, z, 10000.0f, a);
    k = 10000.0f;
    r1 = func_01F270E0(D_01F28000, 5500.0f, z, k, a);
    k = 10000.0f;
    r2 = func_01F270E0(D_01F28004, 3000.0f, z, k, a);
    k = 10000.0f;
    r3 = func_01F270E0(D_01F2800C, 235.0f, z, k, a);
    k = 10000.0f;
    r4 = func_01F270E0(D_01F28008, 20.0f, z, k, a);
    D_2D6B38 = r0 + b;
    func_17C350(r1);
    func_17C360(r2);
    func_17C370(r4);
    func_17C380(func_2C1DF0(r3));
    if (func_183CA0(1) == 0) {
        func_183AE0(&D_01F28020, &D_01F28030, 1);
    }
}
