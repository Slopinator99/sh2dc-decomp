/* CC: ee-gcc -O2 -G0 */
/* sceMpegGetPicture (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

int mpegGetPictureCommon(sceMpeg *);

int sceMpegGetPicture(sceMpeg *mp, unsigned int addr, int n)
{
    MpegCtx *c = mp->sys;
    addr = (addr & 0x0FFFFFFF) | 0x20000000;
    c->outHeight = 0;
    c->convert = 1;
    c->outAddr = addr;
    c->outBlocks = n;
    c->outWidth = 0;
    return mpegGetPictureCommon(mp);
}
