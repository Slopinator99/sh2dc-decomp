/* CalibrationZValue (src/Effect/ef_common.c, beta debug symbols, exact) */

#include "sh2_types.h"
void CalibrationZValue(unsigned int a0, int a1, EFCTVertexData *a2) {
    unsigned int i;

    for (i = 0; i < a0; i++) {
        a2[i].ScreenPos[2] += a1;
    }
}
