/* CC: ee-gcc -O2 -G0 */
/* mpegDecodeOnePicture: a name of ours, the original name is not known */
#include "version.h"
#define MPEG_CTX void
#include "mpeg_types.h"
#include "mpeg_2001.h"
int mpegDecodeFieldOrFrame(sceMpeg *, int, int);
int mpegDecodeFields(sceMpeg *, int, int);
int mpegDecodeOnePicture(sceMpeg *s, int a, int b)
{
    if (V2001(s->sys->picture_structure, mpeg_picture_structure) != 3)
        return mpegDecodeFields(s, a, b);
    return mpegDecodeFieldOrFrame(s, a, b);
}
