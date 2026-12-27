/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef unsigned long u_long;
void func_002A9390(volatile int *, volatile u_long *);
int func_002B1AE0(void);
void func_002B1B28(void);
#ifdef VERSION_2001
u_long func_002A9540(void)
{
    volatile int done;
    volatile u_long result;
    volatile unsigned int *I = (volatile unsigned int *)0x1000F000;
    done = 0;
    func_002A9390(&done, &result);
    *(unsigned int *)0x1000F000 = 4;
    while (!(*I & 4) && done == 0)
        ;
    *I = 4;
    return result;
}
#else
u_long func_002A9540(void)
{
    volatile int done;
    volatile u_long result;
    int s;

    done = 0;
    func_002A9390(&done, &result);
    s = func_002B1AE0();
    *(volatile unsigned int *)0x1000F000 = 4;
    __asm__ volatile("sync.l");
    if (s)
        func_002B1B28();
    while (!(*(volatile unsigned int *)0x1000F000 & 4) && done == 0)
        ;
    s = func_002B1AE0();
    *(unsigned int *)0x1000F000 = 4;
    __asm__ volatile("sync.l");
    if (s)
        func_002B1B28();
    return result;
}
#endif
