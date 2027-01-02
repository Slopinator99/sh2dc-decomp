/* enNSESetDownTime (src/Enemy/en_nse.c, beta debug symbols, align) */

#include "vector_types.h"
extern Short5 D_002D3A38;

int enGetMode();
void enSetTimer(int, int);

void enNSESetDownTime(int a0) {
    Short5 t = D_002D3A38;

    enSetTimer(a0, t.v[enGetMode()]);
}
