/* vwSetViewInfoDirectMatrix (src/view/vw_main.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_01101A10;
extern s32 D_01101AA4;
extern s32 D_01101A20[16];

void vwSetViewInfoDirectMatrix(s32 arg0, register s32 *arg1) {
    register s32 *s;

    D_01101A10 = 0;
    D_01101AA4 = arg0;
    s = D_01101A20;
    asm {
        lq t6, 0(arg1)
        lq t7, 0x10(arg1)
        sq t6, 0(s)
        sq t7, 0x10(s)
        lq t6, 0x20(arg1)
        lq t7, 0x30(arg1)
        sq t6, 0x20(s)
        sq t7, 0x30(s)
    }
}
