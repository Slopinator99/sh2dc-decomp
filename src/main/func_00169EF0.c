/* enSCUGetSightRate: a name of ours, the original name is not known */

#include "vector_types.h"
extern Float5 D_002D4440;
extern int D_0058B338;
int enGetMode();

float enSCUGetSightRate(void) {
    Float5 t = D_002D4440;
    float x = t.v[enGetMode()];

    switch (D_0058B338) {
    case 0:
    case 1:
        x *= 1.5f;
        break;
    case 3:
        x *= 0.8f;
        break;
    }
    return x;
}
