/* CC: ee-gcc -O2 -G0 */
/* mpegGetDispCenter2: a name of ours, the original name is not known */
#include "mpeg_types.h"

int *mpegGetDispCenter2(sceMpeg *mp)
{
    return mp->sys->dispCenterX;
}
