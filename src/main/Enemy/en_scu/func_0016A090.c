/* enSCUGetRepertAttackProbability (src/Enemy/en_scu.c, beta debug symbols, align) */

#include "vector_types.h"
extern Float5 D_002D4480;

int enGetMode();

float enSCUGetRepertAttackProbability(void) {
    Float5 t = D_002D4480;

    return t.v[enGetMode()];
}
