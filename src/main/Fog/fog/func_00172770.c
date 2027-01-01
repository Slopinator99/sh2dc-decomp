/* fogResetStayPoint (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

extern s32 D_005BA390[];

void fogResetStayPoint(void) {
    (*(u128 *)D_005BA390) = 0;
}
