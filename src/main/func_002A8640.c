/* CC: ee-gcc -O2 -G0 */
int func_002B1AE0(void);
void func_002B1B28(void);
void func_002A8640(unsigned int v)
{
    func_002B1AE0();
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 | 0x10000;
    *(volatile unsigned int *)0x1000B400 = v;
    *(volatile unsigned int *)0x1000F590 = *(volatile unsigned int *)0x1000F520 & ~0x10000;
    func_002B1B28();
}
