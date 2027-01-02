/* enSCUSetDownTime (src/Enemy/en_scu.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Short5 D_002D4518;

int enGetMode();
void enSetTimer(int, int);

void enSCUSetDownTime(int a0) {
    Short5 t = D_002D4518;

    enSetTimer(a0, t.v[enGetMode()]);
}
