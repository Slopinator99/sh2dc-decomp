/* enFlagResetNoDamage (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

void enFlagResetNoDamage(void *p) { U32(PTR(p, 0x20), 0x170) &= ~0x40; }
