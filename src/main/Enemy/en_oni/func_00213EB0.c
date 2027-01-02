/* enONIGetFeelRange (src/Enemy/en_oni.c, beta debug symbols, align) */

#include "vector_types.h"
extern Float5 D_003746C0;
extern int D_0058B338;

int enGetMode();

float enONIGetFeelRange(void) {
    Float5 t = D_003746C0;
    float v = t.v[enGetMode()];

    if (D_0058B338 == 3) {
        v *= 0.75f;
    }
    return v;
}
