/* enREDCtrlGoPlayable (src/Enemy/en_red.c, beta debug symbols, align) */
#include "common.h"

void enREDCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 1;
    S8(p, 3) = 0;
}
