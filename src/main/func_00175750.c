/* shPopRandSeed (src/SH2_common/sh_vu0.c, beta debug symbols, exact) */
#include "common.h"

extern int D_002D4898;
extern int D_005BD440;

int shPopRandSeed(void) {
    int v = D_002D4898;

    D_002D4898 = D_005BD440;
    return v;
}
