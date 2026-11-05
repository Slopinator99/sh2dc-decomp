/* fogSetFloorY (src/Fog/fog.c, beta debug symbols, exact) */
#include "common.h"

extern float D_005BA3E0;
extern float D_002D4794;

void fogSetFloorY(float v) {
    D_005BA3E0 = v;
    D_002D4794 = v;
}
