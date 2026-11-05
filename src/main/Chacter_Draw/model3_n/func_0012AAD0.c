/* Model3WorkSize (src/Chacter_Draw/model3_n.c, beta debug symbols, exact) */
#include "common.h"

int Model3WorkSize(void *p) {
    int v = 0x30;

    v += S32(p, 0xC) << 6;
    v = (v + 0xF) & ~0xF;
    v += S32(p, 0x4C) << 2;
    v = (v + 0xF) & ~0xF;
    return v;
}
