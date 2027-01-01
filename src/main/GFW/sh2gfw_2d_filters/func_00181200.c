/* CFLAGS: -O1,p */
#include "types.h"

s8 *func_00181740();
f32 func_00206970();
f64 func_002A39B8(f64);
s32 func_002C1C60(f32);
extern s32 D_0064F9B0;
extern s32 D_0064F9BC;

void func_00181200(f32 fparg0) {
    s8 *p;

    p = func_00181740();
    D_0064F9B0 = 0xF;
    D_0064F9BC = D_0064F9B0;
    p[9] = 4.27f * func_002A39B8(fparg0);
    p[8] = func_002C1C60(fparg0);
    *(s16 *)(p + 4) = 0;
    *(s16 *)(p + 6) = func_002C1C60(fparg0 * func_00206970());
}
