/* CC: ee-gcc -O2 -G8 */
/* mpegUpdateTemporal: a name of ours, the original name is not known */
#include "version.h"
#include "mpeg_types.h"
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegUpdateTemporal(void)
{
    if (mpeg_picture_coding_type != 3 && mpeg_temporal != mpeg_last) {
        if (mpeg_wrap) {
            mpeg_wrap = 0;
            mpeg_displayBase += 0x400;
        }
        if (mpeg_temporal < mpeg_last && !mpeg_gopStart)
            mpeg_wrap = 1;
        mpeg_gopStart = 0;
        mpeg_last = mpeg_temporal;
    }
    mpeg_displayNo = mpeg_displayBase + mpeg_temporal;
    if (mpeg_wrap && mpeg_temporal <= mpeg_last)
        mpeg_displayNo = mpeg_displayBase + mpeg_temporal + 0x400;
    mpeg_displayNoMax = mpeg_displayNoMax < mpeg_displayNo ? mpeg_displayNo : mpeg_displayNoMax;
}
#else

void mpegUpdateTemporal(MpegCtx *c, int d)
{
    int wrap = 0;
    int last = 0;
    if (c->picture_coding_type != 3 && d) {
        if (d < 0)
            wrap = !c->gopStart;
        c->gopStart = 0;
        last = d;
    }
    c->displayNo = c->displayBase + d;
    if (wrap && d <= last)
        c->displayNo = c->displayBase + d + 0x400;
    c->displayNoMax = c->displayNoMax < c->displayNo ? c->displayNo : c->displayNoMax;
}
#endif
