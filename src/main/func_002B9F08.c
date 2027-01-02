/* CC: ee-gcc -O2 -G0 */
/* sceMpegIsRefBuffEmpty (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

int sceMpegIsRefBuffEmpty(sceMpeg *mp)
{
    return mp->sys->refCount == 0;
}
