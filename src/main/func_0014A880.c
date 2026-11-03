/* enAnimePause (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void func_001208A0(void *);

void func_0014A880(void *p) {
    S32(p, 0x10) |= 1;
    func_001208A0(PTR(p, 0x20));
}
