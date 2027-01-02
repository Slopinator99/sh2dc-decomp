/* CC: ee-gcc -O2 -G8 */
/* sceMpegGetDecodeMode (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

void sceMpegGetDecodeMode(sceMpeg *mp, int *ni, int *np, int *nb) {
    *ni = mp->sys->decodeModeI;
    *np = mp->sys->decodeModeP;
    *nb = mp->sys->decodeModeB;
}
