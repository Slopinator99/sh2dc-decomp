/* CC: ee-gcc -O2 -G0 --as296 */
int func_002B1AE0(void);
int func_002B1B28(void);
int func_002A88E0(int, int);
#define R(a) (*(volatile unsigned int *)(a))
#define P(o) (*(int *)((char *)p + (o)))
void func_002BA748(void *p)
{
    P(0x818) = 1;
    P(0x1B0) = 0;
    func_002B1AE0();
    R(0x1000F590) = R(0x1000F520) | 0x10000;
    R(0x1000B000) = 0;
    R(0x1000B400) = 0;
    R(0x1000D400) = 0;
    *(unsigned int *)0x1000F590 = R(0x1000F520) & ~0x10000;
    func_002B1B28();
    R(0x1000B020) = 0;
    R(0x1000B420) = 0;
    R(0x1000D420) = 0;
    R(0x10002010) = 0x40000000;
    func_002A88E0(0, 0);
}
