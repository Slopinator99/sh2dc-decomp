/* enTYUCtrlGoPlayable (src/Enemy/en_tyu.c, beta debug symbols, exact) */
#include "common.h"

void enTYUCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 0;
    S8(p, 3) = 0;
}
