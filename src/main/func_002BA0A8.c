/* CC: ee-gcc -O2 -G0 */
/* mpegGetDispHeight: a name of ours, the original name is not known */
#include "mpeg_types.h"

int mpegGetDispHeight(sceMpeg *mp)
{
    return mp->sys->dispHeight;
}
