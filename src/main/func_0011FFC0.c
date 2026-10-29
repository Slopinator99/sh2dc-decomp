#include "common.h"

void func_0011FFC0(void *p, int on) {
    if (on) {
        U32(p, 4) |= 0x4;
    } else {
        U32(p, 4) &= ~0x4;
    }
}
