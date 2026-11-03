/* enCheckCritical (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

int enCheckCritical(void *p) { return (U32(PTR(p, 0x20), 0x170) & 8) != 0; }
