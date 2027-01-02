/* CC: ee-gcc -O2 -G0 */
/* mpegRestartIpuDma: a name of ours, the original name is not known */
#include "mpeg_types.h"

void sceIpuRestartDMA();

void mpegRestartIpuDma(sceMpeg *mp)
{
    sceIpuRestartDMA(mp->sys->dmaEnv);
}
