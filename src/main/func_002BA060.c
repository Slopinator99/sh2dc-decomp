/* CC: ee-gcc -O2 -G8 */
/* sceMpegSetDefaultPtsGap (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

void sceMpegSetDefaultPtsGap(sceMpeg *mp, int gap) {
    MpegCtx *c = mp->sys;
    c->usePtsGap = 1;
    c->ptsGap = gap;
}
