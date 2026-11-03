/* enInitPath (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

float shAngleRegulate();

void enInitPath(float *p) {
    float v = shAngleRegulate();

    p[0] = v;
    p[1] = v;
    S8(p, 0xC) = 0;
    S16(p, 0xE) = 0;
}
