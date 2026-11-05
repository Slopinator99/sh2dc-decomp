/* fogResetStayPos (src/Fog/fog.c, beta debug symbols, exact) */
#include "common.h"

extern unsigned short D_005BA3F8;

void fogResetStayPos(void) {
    D_005BA3F8 &= 0xFFBF;
}
