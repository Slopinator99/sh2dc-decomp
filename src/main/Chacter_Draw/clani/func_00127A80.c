/* NthCluster (src/Chacter_Draw/clani.c, beta debug symbols, exact) */
#include "common.h"

void *NthCluster(char *p, int i) {
    int *q = (int *)p;

    return p + q[4 + i];
}
