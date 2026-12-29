/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32;
void shMulMatrix(void *, void *, void *);
extern s32 D_010F6C40;
typedef struct Co { s32 x0; s8 p4[0xC]; float x10[4][4]; s8 p50[0x44]; struct Co *x94; s8 p98[0x18]; float xB0[4][4]; } Co;
extern Co *VbCoordinateStack[];
void vbGetLw(Co *arg0, s32 arg1) {
    float sp50[4][4] __attribute__((aligned(16)));
    s32 flg;
    s32 i;
    Co *c;

    D_010F6C40 = 0;
    c = arg0;
    do {
        VbCoordinateStack[D_010F6C40] = c;
        D_010F6C40++;
        c = c->x94;
    } while (c != 0);
    vuUnitMatrix(sp50);
    i = 0;
    flg = 0;
    while (D_010F6C40 != 0) {
        D_010F6C40--;
        c = VbCoordinateStack[D_010F6C40];
        if (c->x0 == arg1 && flg == 0) {
            vuCopyMatrixTo(c->xB0, sp50);
        } else {
            flg = 1;
            shMulMatrix(c->xB0, sp50, c->x10);
            vuCopyMatrixTo(c->xB0, sp50);
            c->x0 = arg1;
            asm { nop }
        }
        i++;
        asm { nop }
    }
}
