/* CFLAGS: -O2,p */
/* vbInitCoordinate (src/view/vb_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
void vbInitCoordinate(int parent, int *c)
{
    c[0] = 0;
    c[0x94 / 4] = parent;
    vuUnitMatrix(c + 4);
    vuUnitMatrix(c + 0xB0 / 4);
}
