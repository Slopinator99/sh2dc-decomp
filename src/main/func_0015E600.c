/* enNSEGetAttackProbability: the original name, found by its place between known functions and by its code */

#include "vector_types.h"
extern Float5 D_002D39E0;

int enGetMode();

float enNSEGetAttackProbability(void) {
    Float5 t = D_002D39E0;

    return t.v[enGetMode()];
}
