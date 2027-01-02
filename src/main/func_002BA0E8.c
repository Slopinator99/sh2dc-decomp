/* CC: ee-gcc -O1 -G8 */
/* mpegSetUserPts: a name of ours, the original name is not known */
#include "mpeg_types.h"

void mpegSetUserPts(sceMpeg *mp, int pts) {
    MpegCtx *c = mp->sys;
    c->userPtsState = 1;
    c->userPts = pts;
}
