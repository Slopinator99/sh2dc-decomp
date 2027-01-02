/* enEDBGetDefAfford (src/Enemy/en_edb.c, beta debug symbols, exact) */

#include "vector_types.h"
extern Short5 D_002D3498;

int enGetMode();

int enEDBGetDefAfford(void) {
    Short5 t = D_002D3498;

    return t.v[enGetMode()];
}
