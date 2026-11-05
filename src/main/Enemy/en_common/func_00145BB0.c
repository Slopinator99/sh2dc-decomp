/* enGetPlayerAngle (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

float enGetPlayerAngle(void *p) {
    return F32(PTR(PTR(p, 0x20), 0x160), 0x34);
}
