/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

void shMulMatrix(void *, void *, void *);
extern s32 D_010F6C40;
extern _VbCOORDINATE *VbCoordinateStack[];
void vbGetLw(_VbCOORDINATE *arg0, s32 arg1) {
    float sp50[4][4] __attribute__((aligned(16)));
    s32 flg;
    s32 i;
    _VbCOORDINATE *c;

    D_010F6C40 = 0;
    c = arg0;
    do {
        VbCoordinateStack[D_010F6C40] = c;
        D_010F6C40++;
        c = c->super;
    } while (c != 0);
    vuUnitMatrix(sp50);
    i = 0;
    flg = 0;
    while (D_010F6C40 != 0) {
        D_010F6C40--;
        c = VbCoordinateStack[D_010F6C40];
        if (c->flg == arg1 && flg == 0) {
            vuCopyMatrixTo(c->lw, sp50);
        } else {
            flg = 1;
            shMulMatrix(c->lw, sp50, c->coord);
            vuCopyMatrixTo(c->lw, sp50);
            c->flg = arg1;
            asm { nop }
        }
        i++;
        asm { nop }
    }
}
