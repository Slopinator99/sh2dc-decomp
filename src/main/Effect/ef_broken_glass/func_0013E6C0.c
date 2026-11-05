/* InitBrokenGlassTexEnv (src/Effect/ef_broken_glass.c, beta debug symbols, exact) */
#include "common.h"

void InitBrokenGlassTexEnv(void *p) {
    S16(p, 2) = 0;
    S16(p, 4) = 2;
    S16(p, 0) = 0;
}
