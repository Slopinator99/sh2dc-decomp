#include "common.h"

void func_00146160(void *p) {
    U32(PTR(p, 0x20), 4) &= ~0x10;
    U32(PTR(p, 0x20), 0x170) &= ~0x400;
}
