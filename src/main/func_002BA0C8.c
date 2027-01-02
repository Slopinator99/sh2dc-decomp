/* CC: ee-gcc -O2 -G0 */
/* mpegGetFrameRateInfo2: a name of ours, the original name is not known */
#include "mpeg_types.h"

int *mpegGetFrameRateInfo2(sceMpeg *mp)
{
    return mp->sys->dispCenterX;
}
