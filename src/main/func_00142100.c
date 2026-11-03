/* InitGunSmokeTexEnv (src/Effect/ef_stage.c, beta debug symbols, exact) */
#include "common.h"

void InitGunSmokeTexEnv(void *p) {
    S16(p, 2) = 0;
    S16(p, 4) = 1;
    S16(p, 0) = 0;
}
