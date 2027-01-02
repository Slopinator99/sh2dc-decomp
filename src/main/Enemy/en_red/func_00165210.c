/* enREDGetRotSpeed (src/Enemy/en_red.c, beta debug symbols, align) */

#include "vector_types.h"
extern Float5 D_002D3E10;

int enGetMode();

float enREDGetRotSpeed(void) {
    Float5 t = D_002D3E10;

    return 0.05235987901687622f * t.v[enGetMode()];
}
