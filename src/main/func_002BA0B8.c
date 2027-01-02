/* CC: ee-gcc -O2 -G0 */
/* mpegGetDispCenter: a name of ours, the original name is not known */
#include "mpeg_types.h"

int *mpegGetDispCenter(sceMpeg *mp)
{
    return mp->sys->dispCenterX;
}
