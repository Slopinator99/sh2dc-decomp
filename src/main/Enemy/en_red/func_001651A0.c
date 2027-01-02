/* enREDGetFeelRange (src/Enemy/en_red.c, beta debug symbols, align) */

#include "vector_types.h"
extern Float5 D_002D3DF0;
extern int D_0058B338;

int enGetMode();

float enREDGetFeelRange(void) {
    Float5 t = D_002D3DF0;
    float v = t.v[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.75f;
    }
    return v;
}
