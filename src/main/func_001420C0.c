/* InitBloodTexEnv (src/Effect/ef_stage.c, beta debug symbols, exact) */
#include "common.h"

void InitBloodTexEnv(void *p) {
    S16(p, 4) = 0;
    S16(p, 2) = 0;
    S16(p, 0) = 2;
}
