/* CC: ee-gcc -O2 -G0 */
/* sceMpegGetPictureRAW8 (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

int mpegGetPictureCommon(sceMpeg *);

int sceMpegGetPictureRAW8(sceMpeg *mp, unsigned int addr, int n)
{
    MpegCtx *c = mp->sys;
    addr = (addr & 0x0FFFFFFF) | 0x20000000;
    c->outWidth = 0;
    c->outBlocks = n;
    c->convert = 0;
    c->outHeight = 0;
    c->outAddr = addr;
    return mpegGetPictureCommon(mp);
}
