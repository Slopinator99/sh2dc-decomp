/* enTYUSetStopTime (src/Enemy/en_tyu.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Short5 D_002D4628;

int enGetMode();
void enSetTimer(int, int);

void enTYUSetStopTime(int a0) {
    Short5 t = D_002D4628;

    enSetTimer(a0, t.v[enGetMode()]);
}
