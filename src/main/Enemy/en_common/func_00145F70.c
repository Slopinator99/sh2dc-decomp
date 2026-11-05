/* enFlagResetCritical (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

void enFlagResetCritical(void *p) { U32(PTR(p, 0x20), 0x170) &= ~8; }
