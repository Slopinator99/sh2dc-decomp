/* ClearWeights (src/Chacter_Draw/clani.c, beta debug symbols, exact) */
#include "common.h"

void ClearWeights(void *p) {
    int n;
    int *arr;
    int i;
    if (p == 0) {
        return;
    }
    n = U8(p, 5);
    arr = (int *)PTR(p, 0xC);
    for (i = 0; i < n; i++) {
        arr[i] = 0;
    }
}
