/* enEDBGetAimingSpeed (src/Enemy/en_edb.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Float5 D_002D3480;

int enGetMode();

float enEDBGetAimingSpeed(void) {
    Float5 t = D_002D3480;

    return 0.05235987901687622f * t.v[enGetMode()];
}
