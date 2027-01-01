/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

typedef struct { s8 b[0x60]; } E60;
typedef union { __int128 q; f32 f[4]; } V4;
void func_0016FEF0(E60 *);
f32 func_001757A0(void);
extern E60 D_005A4590[];
extern V4 D_005BA3B0;
extern f32 D_005BA3C0;
extern f32 D_005BA3C4;
extern s16 D_005BA3E4;

void func_0016FE50(void) {
    s32 n;
    E60 *p;

    p = D_005A4590;
    n = D_005BA3E4;
    while (n > 0) {
        func_0016FEF0(p++);
        n--;
    }
    *(__int128 *)&D_005BA3B0 = 0;
    D_005BA3B0.f[2] = -1.0f;
    D_005BA3C0 = func_001757A0();
    D_005BA3C4 = func_001757A0();
}
