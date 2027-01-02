/* CC: ee-gcc -O2 -G0 */
/* mpegGetFrameRateInfo: a name of ours, the original name is not known */
#include "mpeg_types.h"

int *mpegGetFrameRateInfo(sceMpeg *mp)
{
    return mp->sys->dispCenterX;
}
