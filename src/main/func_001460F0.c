/* enFlagSetDisplay (src/Enemy/en_common.c, beta debug symbols, align) */
#include "common.h"

void enFlagSetDisplay(void *p) { U32(PTR(p, 0x20), 4) |= 0x10; }
