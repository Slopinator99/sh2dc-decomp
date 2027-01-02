/* CFLAGS: -O2,p --asm-mark */

#include "types.h"
#include "asm_mark.h"
#include "vector_types.h"
s32 enGetMode(Short5 *);
void enAddEnduranceDT(s32, f32);
extern Short5 D_002D43F0;

void enSCUAutoRecovery(s32 arg0) {
    Short5 t = D_002D43F0;
    s32 n;
    f32 x;

    n = t.v[enGetMode(&t)];
    ITOF_N(n, x);
    enAddEnduranceDT(arg0, x);
}
