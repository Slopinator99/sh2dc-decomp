#include "common.h"

void func_00145960(void *p) {
    S8(p, 1) = 2;
    U32(PTR(p, 0x20), 0x170) &= ~1;
}
