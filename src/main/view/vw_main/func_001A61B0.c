/* vwGetViewPosition (src/view/vw_main.c, beta debug symbols, exact) */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));

extern s32 D_01101B50[];

void vwGetViewPosition(register s32 *arg0) {
    register s32 *s = D_01101B50;
    asm {
        lq t7, 0(s)
        sq t7, 0(arg0)
    }
}
