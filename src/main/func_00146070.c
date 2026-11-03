/* enFlagResetRotFloor (src/Enemy/en_common.c, beta debug symbols, align) */
#include "common.h"

void func_00146070(void *p) {
    U32(p, 0x10) &= ~0x800;
    S32(p, 0x78) = 0;
    S32(p, 0x74) = 0;
}
