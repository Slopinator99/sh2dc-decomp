/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a, b; s8 p[18]; } E;
extern E D_011803B0[];
extern s16 D_01180C90, D_01180C94;
void func_001E0A60(void) {
    s32 i, j, st, n;
    for (i = 0; i < D_01180C94; i++) {
        D_011803B0[i].b = 0;
    }
    for (i = D_01180C90, j = 0; i < D_01180C90 + 10; i++, j++) {
        if (D_01180C94 > i) {
            D_011803B0[i].b = j;
        } else {
            D_011803B0[i - D_01180C94].b = j;
        }
    }
}
