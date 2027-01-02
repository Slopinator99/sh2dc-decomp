/* enBOSGetMoveSpeed: a name of ours, the original name is not known */

#include "vector_types.h"
typedef struct S {
    char pad[3];
    char b3;
} S;

extern Float5 D_002D2D70;

int enGetMode();

float enBOSGetMoveSpeed(S *a0) {
    Float5 t = D_002D2D70;
    float v = t.v[enGetMode()];

    if (a0->b3 == 2) {
        v *= 1.5f;
    }
    return 500.0f * v;
}
