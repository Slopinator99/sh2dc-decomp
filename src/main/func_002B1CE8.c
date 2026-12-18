/* CC: ee-gcc -O2 -G0 */
void func_002A90D0(unsigned int *);
void func_002A90C0(unsigned int *);
int func_002B1CE8(void)
{
    unsigned int a, b;

    func_002A90D0(&a);
    b = (a & ~0xE000) | 0x2000;
    func_002A90C0(&b);
    func_002A90D0(&b);
    func_002A90C0(&a);
    return ((b >> 13) & 7) == 0;
}
