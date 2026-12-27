/* enCheckInstantDeath (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "common.h"

int enCheckInstantDeath(void *p) {
    int v = S8(p, 8);
    if (v >= V2001(0x1F, 0x19) && v < V2001(0x29, 0x23)) {
        return 1;
    }
    return 0;
}
