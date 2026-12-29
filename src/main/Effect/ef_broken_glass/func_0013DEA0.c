/* CFLAGS: -O2,p */
/* SetBrokenGlassParticalPos (src/Effect/ef_broken_glass.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p[0x10]; VuVec pos; char p20[0x40]; } Part;
void SetBrokenGlassParticalPos(void *d, Part *p)
{
    int i;
    vuZero(d);
    for (i = 0; i < 4; i++) {
        vuAddXYZ(d, d, p[i].pos);
    }
    vuDivXYZ(d, d, 4.0f);
}
