/* enMKNGetRepertAttackProbability (src/Enemy/en_mkn.c, beta debug symbols, align) */

#include "vector_types.h"
extern Float5 D_002D3820;

int enGetMode();

float enMKNGetRepertAttackProbability(void) {
    Float5 t = D_002D3820;

    return t.v[enGetMode()];
}
