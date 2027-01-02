/* CC: ee-gcc -O2 -G8 --as296 */
/* vblankWaitInterrupt: a name of ours, the original name is not known */
#include "version.h"
int DIntr();
void EIntr();
#ifdef VERSION_2001
void vblankWaitInterrupt(void)
{
    volatile unsigned int *I = (volatile unsigned int *)0x1000F000;
    *(volatile unsigned int *)0x1000F000 = 4;
    while (!(*I & 4))
        ;
    *(unsigned int *)0x1000F000 = 4;
}
#else
void vblankWaitInterrupt(void)
{
    int on;
    int on2;
    on = DIntr();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (on != 0)
        EIntr(4);
    do {
    } while (!(*(volatile int *)0x1000F000 & 4));
    on2 = DIntr();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (on2 != 0)
        EIntr(4);
}
#endif
