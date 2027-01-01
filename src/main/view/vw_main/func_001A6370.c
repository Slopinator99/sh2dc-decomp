/* vwSetViewInfo (src/view/vw_main.c, beta debug symbols, exact) */
#include "types.h"

void vbSetRefView(void *);
void vwMatrixToAngleYXZ(void *, void *);
extern s32 D_011019E0[4];
extern s32 D_01101B50[4];
extern s32 D_01101AF0[4];
extern s32 D_01101B60[4];
extern s32 D_01101AC0[4];

void vwSetViewInfo(void) {
    register s32 *d;
    register s32 *s;

    vbSetRefView(D_011019E0);
    d = D_01101B50;
    s = D_01101AF0;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    vwMatrixToAngleYXZ(D_01101B60, D_01101AC0);
}
