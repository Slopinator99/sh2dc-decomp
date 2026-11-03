/* SCStayModelSwitch (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

void SCStayModelSwitch(void *p, int on) {
    if (on) {
        U32(p, 4) |= 0x100;
    } else {
        U32(p, 4) &= ~0x100;
    }
}
