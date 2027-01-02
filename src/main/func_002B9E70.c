/* CC: ee-gcc -O2 -G0 */
/* sceMpegGetPictureRAW8xy (libmpeg): named after the public Sony SDK function that does the same */
#include "mpeg_types.h"

int mpegGetPictureCommon(sceMpeg *);

int sceMpegGetPictureRAW8xy(sceMpeg *mp, unsigned int addr, int w, int h)
{
    MpegCtx *c = mp->sys;
    addr = (addr & 0x0FFFFFFF) | 0x20000000;
    c->outHeight = h * 16;
    c->outBlocks = w * h;
    c->outWidth = w * 16;
    c->convert = 0;
    c->outAddr = addr;
    return mpegGetPictureCommon(mp);
}
