/* enAttackStart (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void func_00124E40(void *);

void func_00145690(void *p) {
    func_00124E40(PTR(p, 0x20));
    S32(p, 0x10) |= 4;
}
