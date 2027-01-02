/* CFLAGS: -O2,p --asm-mark */
/* enTY3AddEndurance: a name of ours, the original name is not known */

#include "types.h"
#include "asm_mark.h"
#include "vector_types.h"
s32 enGetMode(Short5 *);
void enAddEnduranceDT(s32, f32);
extern Short5 D_002D46A8;

void enTY3AddEndurance(s32 arg0) {
    Short5 t = D_002D46A8;
    s32 n;
    f32 x;

    n = t.v[enGetMode(&t)];
    ITOF_N(n, x);
    enAddEnduranceDT(arg0, x);
}
