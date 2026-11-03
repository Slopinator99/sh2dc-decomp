/* fogSetColor (src/Fog/fog.c, beta debug symbols, exact) */
#include "common.h"

extern unsigned int D_005BA3FC;

void func_001724F0(int a, int b, int c, int d) {
    D_005BA3FC = (a & 0xFF) | ((b & 0xFF) << 8) | ((c & 0xFF) << 16) | ((d & 0xFF) << 24);
}
