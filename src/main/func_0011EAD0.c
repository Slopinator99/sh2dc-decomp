/* SCSetRot (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void func_0011EAD0(void *a, void *b) {
    float w, z, y, x;

    x = F32(b, 0);
    y = F32(b, 4);
    z = F32(b, 8);
    w = F32(b, 0xC);
    F32(a, 0x30) = x;
    F32(a, 0x34) = y;
    F32(a, 0x38) = z;
    F32(a, 0x3C) = w;
}
