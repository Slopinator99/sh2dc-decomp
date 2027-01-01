/* CFLAGS: -O2,p --asm-mark */

#include "types.h"
#include "asm_mark.h"
typedef struct { s16 v[5]; } S16x5;
s32 enGetMode(S16x5 *);
void enAddEnduranceDT(s32, f32);
extern S16x5 D_002D37C8;

void enMKNAutoRecovery(s32 arg0) {
    S16x5 t = D_002D37C8;
    s32 n;
    f32 x;

    n = t.v[enGetMode(&t)];
    ITOF_N(n, x);
    enAddEnduranceDT(arg0, x);
}
