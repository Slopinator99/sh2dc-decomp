/* CC: ee-gcc -O2 -G8 */
/* mpegInitFrame: a name of ours, the original name is not known */
#include "mpeg_types.h"

int mpegInitFrame(MpegPicture *p, int w, int h)
{
    int mbHeight;
    int *height;
    p->mbWidth = w >> 4;
    mbHeight = h >> 4;
    do { height = &p->height; } while (0);
    p->mbHeight = mbHeight;
    *height = h;
    p->width = w;
    return 1;
}
