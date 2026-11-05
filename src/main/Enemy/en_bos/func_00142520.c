/* enBOSCtrlGoPlayable (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "common.h"

void enBOSCtrlGoPlayable(void *p) {
    S8(p, 1) = 1;
    S8(p, 2) = 0;
    S8(p, 3) = 0;
}
