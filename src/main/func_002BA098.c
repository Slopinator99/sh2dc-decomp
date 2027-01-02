/* CC: ee-gcc -O2 -G0 */
/* mpegGetDispWidth: a name of ours, the original name is not known */
#include "mpeg_types.h"

int mpegGetDispWidth(sceMpeg *mp)
{
    return mp->sys->dispWidth;
}
