/* sh2gfw_GetTexTBP0 (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */

#include "GFW/gfw_types.h"
int sh2gfw_GetTexTBP0(GsLoopEnvView *a0, int a1) {
    int i = (a1 + a0->wC * 8) * 4;

    return *(int *)(i + (int)a0 + 0x34);
}
