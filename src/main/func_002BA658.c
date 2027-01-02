/* CC: ee-gcc -O2 -G8 */
/* mpegSetMpeg1: a name of ours, the original name is not known */

#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
#include "version.h"
#include "mpeg_types.h"
void mpegIpuSetMpeg1(int);
void mpegSetMpeg1(MPEG_P)
{
    MPG(isMpeg2) = 0;
    mpegIpuSetMpeg1(1);
}
