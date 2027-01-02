/* CC: ee-gcc -O2 -G0 */
/* mpegStopIpuDma: a name of ours, the original name is not known */
#include "mpeg_types.h"

void sceIpuStopDMA();

void mpegStopIpuDma(sceMpeg *mp)
{
    sceIpuStopDMA(mp->sys->dmaEnv);
}
