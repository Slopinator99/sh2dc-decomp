/* enAnimeRestart (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void func_00120940(void *);

void func_0014A8B0(void *p) {
    S32(p, 0x10) &= ~1;
    func_00120940(PTR(p, 0x20));
}
