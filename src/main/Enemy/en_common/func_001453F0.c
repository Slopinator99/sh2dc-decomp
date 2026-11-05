/* enResetDamage (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

void enResetDamage(void *p) {
    S16(PTR(p, 0x20), 0x130) = 0;
    S32(PTR(p, 0x20), 0x138) = 0;
    S32(PTR(p, 0x20), 0x13C) = 0;
}
