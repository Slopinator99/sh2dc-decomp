/* CC: ee-gcc -O1 -G8 */
/* mpegSetWork240: a name of ours, the original name is not known */
#include "mpeg_types.h"

void mpegSetWork240(sceMpeg *mp, int pts) {
    MpegCtx *c = mp->sys;
    c->userPtsState = 1;
    c->userPts = pts;
}
