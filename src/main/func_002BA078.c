/* CC: ee-gcc -O2 -G0 */
#include "mpeg_types.h"
/* sceMpegResetDefaultPtsGap (libmpeg): named after the public Sony SDK function that does the same */

void sceMpegResetDefaultPtsGap(MpegCtx **p)
{
    p[16]->x70 = 0;
    p[16]->x78 = 0;
}
