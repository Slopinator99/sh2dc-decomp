/* CC: ee-gcc -O2 -G0 */
#include "mpeg_types.h"
/* sceMpegResetDefaultPtsGap (libmpeg): named after the public Sony SDK function that does the same */

void sceMpegResetDefaultPtsGap(sceMpeg *mp)
{
    mp->sys->usePtsGap = 0;
    mp->sys->ptsGap = 0;
}
