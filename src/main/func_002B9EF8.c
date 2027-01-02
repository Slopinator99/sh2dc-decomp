/* CC: ee-gcc -O2 -G0 */
/* sceMpegIsEnd (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

int sceMpegIsEnd(sceMpeg *mp)
{
    return mp->sys->isEnd;
}
