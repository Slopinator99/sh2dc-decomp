/* CC: ee-gcc -O2 -G0 */
#include "version.h"
int func_002B1AE0(void);
void func_002B1B28(void);
void func_002B82C0(unsigned int addr, int size)
{
    V2001(func_002B1AE0();, )
    *(volatile unsigned int *)0x1000B010 = (addr & 0x0FFFFFFF) | 0x80000000;
    *(volatile unsigned int *)0x1000B020 = size >> 4;
    *(volatile unsigned int *)0x1000B000 = 0x100;
    V2001(func_002B1B28();, )
}
