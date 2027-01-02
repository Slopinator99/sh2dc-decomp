/* enMKNGetAttackRate: a name of ours, the original name is not known */

#include "vector_types.h"
extern Float5 D_002D3800;

int BgIsOut(int);
int enGetMode();

float enMKNGetAttackRate(void) {
    Float5 t = D_002D3800;

    if (BgIsOut(0) != 0) {
        return 1.0f;
    }
    return t.v[enGetMode()];
}
