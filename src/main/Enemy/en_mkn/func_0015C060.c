/* enMKNGetRotSpeed (src/Enemy/en_mkn.c, beta debug symbols, fill) */

#include "vector_types.h"
extern Float5 D_002D3860;
extern int D_0058B338;

int enGetMode();

float enMKNGetRotSpeed(void) {
    Float5 t = D_002D3860;
    float v = t.v[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.5f;
    }
    return 0.05235987901687622f * v;
}
