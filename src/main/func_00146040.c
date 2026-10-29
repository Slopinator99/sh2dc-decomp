#include "common.h"

void func_00146040(void *p) {
    U32(p, 0x10) |= 0x800;
    U32(PTR(p, 0x20), 4) |= 0x80;
}
