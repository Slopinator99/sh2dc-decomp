/* CC: ee-gcc -O2 -G0 --as296 */
int func_002B1AE0(void);
int func_002B1B28(void);
int func_002A89B0(void);
#define R(a) (*(volatile unsigned int *)(a))
void func_002B9B08(void)
{
    func_002B1AE0();
    R(0x1000F590) = R(0x1000F520) | 0x10000;
    R(0x1000B000) &= ~0x100;
    R(0x1000B400) &= ~0x100;
    *(unsigned int *)0x1000F590 = R(0x1000F520) & ~0x10000;
    func_002B1B28();
    R(0x1000B020) = 0;
    R(0x1000B420) = 0;
    func_002A89B0();
}
