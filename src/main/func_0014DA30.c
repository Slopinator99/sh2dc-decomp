/* enEDBCtrlGoPlayable (src/Enemy/en_edb.c, beta debug symbols, exact) */
#include "common.h"

void enEDBCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 4;
    S8(p, 3) = 0;
}
