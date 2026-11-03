/* SCFreefallSwitch (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void func_00120040(void *p, int on) {
    if (on) {
        U32(p, 4) |= 0x10000;
    } else {
        U32(p, 4) &= ~0x10000;
    }
}
