/* shCharacterSetPosAfterDemo (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void shCharacterSetPosAfterDemo(void *p, void *v, float f) {
    float t;

    t = F32(v, 0);
    F32(p, 0xE0) = t;
    F32(p, 0x20) = t;
    t = F32(v, 4);
    F32(p, 0xE4) = t;
    F32(p, 0x24) = t;
    t = F32(v, 8);
    F32(p, 0xE8) = t;
    F32(p, 0x28) = t;
    F32(p, 0xF4) = f;
    F32(p, 0x34) = f;
    S32(p, 0xF0) = 0;
    S32(p, 0x30) = 0;
    S32(p, 0xF8) = 0;
    S32(p, 0x38) = 0;
    S32(p, 0xB0) = 0;
    S32(p, 0xAC) = 0;
}
