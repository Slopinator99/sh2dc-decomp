/* CFLAGS: -O2,p */
/* SetBrokenGlassParticalPos (src/Effect/ef_broken_glass.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"
void SetBrokenGlassParticalPos(void *d, EFCTVertexData *p)
{
    int i;
    vuZero(d);
    for (i = 0; i < 4; i++) {
        vuAddXYZ(d, d, p[i].WorldPos);
    }
    vuDivXYZ(d, d, 4.0f);
}
