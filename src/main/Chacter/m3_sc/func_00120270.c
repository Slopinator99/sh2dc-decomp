/* shCharacterSetFunction (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void shCharacterSetFunction(void *p, int v) {
    S32(p, 0x1D0) = v;
}
