#include "common.h"

void func_00145990(void *p) {
    S8(p, 1) = 1;
    U32(PTR(p, 0x20), 0x170) &= ~0x4C;
    U32(PTR(p, 0x20), 0x170) |= 1;
}
