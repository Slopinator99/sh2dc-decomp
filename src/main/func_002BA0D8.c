/* CC: ee-gcc -O2 -G0 */
/* mpegSetBreakLink: a name of ours, the original name is not known */
#include "mpeg_types.h"

int mpegSetBreakLink(sceMpeg *mp, int n)
{
    MpegCtx *c = mp->sys;
    int old = c->breakLink;
    c->breakLink = n;
    return old;
}
