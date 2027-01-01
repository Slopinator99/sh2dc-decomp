/* CFLAGS: -O2,p --asm-mark */

#include "types.h"
#include "asm_mark.h"
typedef struct { s16 v[5]; } S16x5;
s32 func_00144AD0(S16x5 *);
void func_00145120(s32, f32);
extern S16x5 D_002D46A8;

void func_0016E6E0(s32 arg0) {
    S16x5 t = D_002D46A8;
    s32 n;
    f32 x;

    n = t.v[func_00144AD0(&t)];
    ITOF_N(n, x);
    func_00145120(arg0, x);
}
