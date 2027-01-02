/* enTYUGetSpeed (src/Enemy/en_tyu.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Float5 D_002D4600;

int enGetMode();

float enTYUGetSpeed(void) {
    Float5 t = D_002D4600;

    return 1250.0f * t.v[enGetMode()];
}
