/* enIKECtrlGoPlayable (src/Enemy/en_ike.c, beta debug symbols, exact) */
#include "common.h"

void enIKECtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 2;
    S8(p, 3) = 0;
}
