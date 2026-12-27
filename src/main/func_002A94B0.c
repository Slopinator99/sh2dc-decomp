/* CC: ee-gcc -O2 -G8 --as296 */
#include "version.h"
int func_002B1AE0();
void func_002B1B28();
#ifdef VERSION_2001
void func_002A94B0(void)
{
    volatile unsigned int *I = (volatile unsigned int *)0x1000F000;
    *(volatile unsigned int *)0x1000F000 = 4;
    while (!(*I & 4))
        ;
    *(unsigned int *)0x1000F000 = 4;
}
#else
void func_002A94B0(void)
{
    int on;
    int on2;
    on = func_002B1AE0();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (on != 0)
        func_002B1B28(4);
    do {
    } while (!(*(volatile int *)0x1000F000 & 4));
    on2 = func_002B1AE0();
    *(volatile int *)0x1000F000 = 4;
    __asm__ volatile("sync");
    if (on2 != 0)
        func_002B1B28(4);
}
#endif
