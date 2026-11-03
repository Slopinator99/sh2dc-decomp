/* enSetSeeLightStatus (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

void enSetSeeLightStatus(void *p, float a, float b) {
    void *q = PTR(p, 0x20);

    F32(q, 0x174) = a;
    F32(q, 0x178) = b;
    S32(q, 0x180) = 0;
    S32(q, 0x17C) = 0;
}
