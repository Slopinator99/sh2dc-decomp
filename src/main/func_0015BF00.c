/* enMKNGetAttackProbability: the original name, found by its place between known functions and by its code */

#include "vector_types.h"
extern Float5 D_002D3800;

int BgIsOut(int);
int enGetMode();

float enMKNGetAttackProbability(void) {
    Float5 t = D_002D3800;

    if (BgIsOut(0) != 0) {
        return 1.0f;
    }
    return t.v[enGetMode()];
}
