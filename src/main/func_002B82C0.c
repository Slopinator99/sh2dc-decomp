/* CC: ee-gcc -O2 -G0 */
/* mpegIpuReceive: a name of ours, the original name is not known */
#include "version.h"
int DIntr(void);
void EIntr(void);
void mpegIpuReceive(unsigned int addr, int size)
{
    V2001(DIntr();, )
    *(volatile unsigned int *)0x1000B010 = (addr & 0x0FFFFFFF) | 0x80000000;
    *(volatile unsigned int *)0x1000B020 = size >> 4;
    *(volatile unsigned int *)0x1000B000 = 0x100;
    V2001(EIntr();, )
}
