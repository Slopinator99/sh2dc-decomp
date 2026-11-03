/* enCheckInstantDeath (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

int func_001454D0(void *p) {
    int v = S8(p, 8);
    if (v >= 0x1F && v < 0x29) {
        return 1;
    }
    return 0;
}
