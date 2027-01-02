/* CC: ee-gcc -O2 -G8 */
/* mpegUpdateTemporal: a name of ours, the original name is not known */
#include "version.h"
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegUpdateTemporal(void)
{
    if (mpeg_x150 != 3 && mpeg_temporal != mpeg_last) {
        if (mpeg_wrap) {
            mpeg_wrap = 0;
            mpeg_x84C += 0x400;
        }
        if (mpeg_temporal < mpeg_last && !mpeg_x854)
            mpeg_wrap = 1;
        mpeg_x854 = 0;
        mpeg_last = mpeg_temporal;
    }
    mpeg_x1AC = mpeg_x84C + mpeg_temporal;
    if (mpeg_wrap && mpeg_temporal <= mpeg_last)
        mpeg_x1AC = mpeg_x84C + mpeg_temporal + 0x400;
    mpeg_x850 = mpeg_x850 < mpeg_x1AC ? mpeg_x1AC : mpeg_x850;
}
#else
typedef struct { char _0[0x150]; int x150; char _1[0x58]; int x1AC; char _2[0x69C]; int x84C, x850, x854; } C;
void mpegUpdateTemporal(C *c, int d)
{
    int wrap = 0;
    int last = 0;
    if (c->x150 != 3 && d) {
        if (d < 0)
            wrap = !c->x854;
        c->x854 = 0;
        last = d;
    }
    c->x1AC = c->x84C + d;
    if (wrap && d <= last)
        c->x1AC = c->x84C + d + 0x400;
    c->x850 = c->x850 < c->x1AC ? c->x1AC : c->x850;
}
#endif
