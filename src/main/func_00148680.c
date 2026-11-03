/* enInitPath (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

float func_001751B0();

void func_00148680(float *p) {
    float v = func_001751B0();

    p[0] = v;
    p[1] = v;
    S8(p, 0xC) = 0;
    S16(p, 0xE) = 0;
}
