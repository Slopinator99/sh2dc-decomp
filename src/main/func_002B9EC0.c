/* CC: ee-gcc -O1 -G0 */
/* sceMpegSetDecodeMode (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

void sceMpegSetDecodeMode(sceMpeg *mp, int ni, int np, int nb) {
    MpegCtx *c = mp->sys;
    c->decodeModeB = nb;
    c->decodeModeI = ni;
    c->decodeModeP = np;
}
