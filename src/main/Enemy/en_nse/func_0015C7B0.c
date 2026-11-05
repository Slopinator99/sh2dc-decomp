/* enNSECtrlGoPlayable (src/Enemy/en_nse.c, beta debug symbols, exact) */
#include "common.h"

void enNSECtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 0;
    S8(p, 3) = 0;
}
