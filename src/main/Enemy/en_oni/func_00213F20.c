/* enONIGetRotSpeed (src/Enemy/en_oni.c, beta debug symbols, align) */
#include "vector_types.h"
extern Float5 D_003746E0;
int enGetMode();

float enONIGetRotSpeed(void) {
    Float5 loc = D_003746E0;
    return 0.05235987901687622f * loc.v[enGetMode(&loc)];
}
