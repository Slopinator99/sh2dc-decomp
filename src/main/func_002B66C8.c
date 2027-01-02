/* CC: ee-gcc -O2 -G0 */
/* mpegIpuGetResult: a name of ours, the original name is not known */
#include "version.h"
void mpegCallNoData(int);
#define MPEG_CTX C
#include "mpeg_2001.h"
long mpegIpuGetResult(V2001(void *p, void))
{
    int n = 0;
    long v;

    for (;;) {
        v = *(volatile long *)0x10002000;
        if (v >= 0 || (*(volatile int *)0x10002010 & 0x4000))
            break;
        if (n++ > 5000) {
            mpegCallNoData(V2001(*(int *)((char *)p + 0x858), mpeg_cur));
            n = 0;
        }
    }
    return v;
}
