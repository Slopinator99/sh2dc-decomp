/* enAnimeRestart (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void shCharacterAnimeRestart(void *);

void enAnimeRestart(void *p) {
    S32(p, 0x10) &= ~1;
    shCharacterAnimeRestart(PTR(p, 0x20));
}
