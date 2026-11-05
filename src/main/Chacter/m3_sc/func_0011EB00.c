/* SCAddRot (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void SCAddRot(void *p, void *q) {
    F32(p, 0x30) = F32(p, 0x30) + F32(q, 0);
    F32(p, 0x34) = F32(p, 0x34) + F32(q, 4);
    F32(p, 0x38) = F32(p, 0x38) + F32(q, 8);
}
