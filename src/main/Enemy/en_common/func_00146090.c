/* enFlagResetRotFloorJust (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "common.h"

void enFlagResetRotFloorJust(void *p) {
    U32(p, 0x10) &= ~0x800;
    S32(p, 0x78) = 0;
    S32(p, 0x74) = 0;
    S32(PTR(p, 0x20), 0x38) = 0;
    S32(PTR(p, 0x20), 0x30) = 0;
    U32(PTR(p, 0x20), 4) &= ~0x80;
    U32(PTR(p, 0x20), 4) |= 0x100000;
}
