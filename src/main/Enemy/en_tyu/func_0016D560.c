/* enTYUSetDownTime (src/Enemy/en_tyu.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Short5 D_002D4638;

int enGetMode();
void enSetTimer(int, int);

void enTYUSetDownTime(int a0) {
    Short5 t = D_002D4638;

    enSetTimer(a0, t.v[enGetMode()]);
}
