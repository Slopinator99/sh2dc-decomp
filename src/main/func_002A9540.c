/* CC: ee-gcc -O2 -G0 */
/* vblankWaitGetCsr: a name of ours, the original name is not known */
#include "version.h"
typedef unsigned long u_long;
void SetVSyncFlag(volatile int *, volatile u_long *);
int DIntr(void);
void EIntr(void);
#ifdef VERSION_2001
u_long vblankWaitGetCsr(void)
{
    volatile int done;
    volatile u_long result;
    volatile unsigned int *I;
    done = 0;
    SetVSyncFlag(&done, &result);
    I = (volatile unsigned int *)0x1000F000;
    *I = 4;
    while (!(*I & 4) && done == 0)
        ;
    *I = 4;
    return result;
}
#else
u_long vblankWaitGetCsr(void)
{
    volatile int done;
    volatile u_long result;
    int s;

    done = 0;
    SetVSyncFlag(&done, &result);
    s = DIntr();
    *(volatile unsigned int *)0x1000F000 = 4;
    __asm__ volatile("sync.l");
    if (s)
        EIntr();
    while (!(*(volatile unsigned int *)0x1000F000 & 4) && done == 0)
        ;
    s = DIntr();
    *(unsigned int *)0x1000F000 = 4;
    __asm__ volatile("sync.l");
    if (s)
        EIntr();
    return result;
}
#endif
