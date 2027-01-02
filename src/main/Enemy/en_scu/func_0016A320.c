/* enSCUGetCrawlProbability (src/Enemy/en_scu.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Float5 D_002D4530;

int enGetMode();

float enSCUGetCrawlProbability(void) {
    Float5 t = D_002D4530;

    return t.v[enGetMode()];
}
