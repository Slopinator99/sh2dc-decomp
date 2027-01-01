/* vwSetViewInfo (src/view/vw_main.c, beta debug symbols, exact) */
#include "types.h"

void func_0019C530(void *);
void func_001A5F50(void *, void *);
extern s32 D_011019E0[4];
extern s32 D_01101B50[4];
extern s32 D_01101AF0[4];
extern s32 D_01101B60[4];
extern s32 D_01101AC0[4];

void vwSetViewInfo(void) {
    register s32 *d;
    register s32 *s;

    func_0019C530(D_011019E0);
    d = D_01101B50;
    s = D_01101AF0;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    func_001A5F50(D_01101B60, D_01101AC0);
}
