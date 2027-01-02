/* enMKNSetDownTime (src/Enemy/en_mkn.c, beta debug symbols, align) */

#include "vector_types.h"
extern Short5 D_002D3878;

int enGetMode();
void enSetTimer(int, int);

void enMKNSetDownTime(int a0) {
    Short5 t = D_002D3878;

    enSetTimer(a0, t.v[enGetMode()]);
}
