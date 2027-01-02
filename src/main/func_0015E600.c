/* enNSEGetAttackRate: a name of ours, the original name is not known */

#include "vector_types.h"
extern Float5 D_002D39E0;

int enGetMode();

float enNSEGetAttackRate(void) {
    Float5 t = D_002D39E0;

    return t.v[enGetMode()];
}
