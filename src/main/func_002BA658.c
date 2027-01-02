/* CC: ee-gcc -O2 -G8 */
/* mpegSetMpeg1: a name of ours, the original name is not known */
typedef struct { char _0[0x848]; int x848; } C;
#define MPEG_CTX C
#include "mpeg_2001.h"
#include "version.h"
void mpegIpuSetMpeg1(int);
void mpegSetMpeg1(MPEG_P)
{
    MPG(x848) = 0;
    mpegIpuSetMpeg1(1);
}
