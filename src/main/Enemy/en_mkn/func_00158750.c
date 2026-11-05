/* enMKNCtrlGoPlayable (src/Enemy/en_mkn.c, beta debug symbols, exact) */
#include "common.h"

void enMKNCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 4;
    S8(p, 3) = 0;
}
