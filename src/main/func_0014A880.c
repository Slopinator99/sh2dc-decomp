/* enAnimePause (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void shCharacterAnimePause(void *);

void enAnimePause(void *p) {
    S32(p, 0x10) |= 1;
    shCharacterAnimePause(PTR(p, 0x20));
}
