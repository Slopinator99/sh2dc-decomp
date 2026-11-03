/* enFlagResetDead (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "common.h"

void enFlagResetDead(void *p) {
    U32(PTR(p, 0x20), 0x170) &= ~2;
    S32(PTR(p, 0x20), 0x134) = 0;
}
