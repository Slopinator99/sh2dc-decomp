/* CC: ee-gcc -O2 -G0 */
#define F(o) (*(int *)((char *)p + (o)))
void func_002B7EA0(void *, int, int);
void func_002B7FB0(void *, int, int, int);
void func_002B7690(void *p, int n, int mode)
{
    if (mode) {
        if (F(0x174) == 3) {
            func_002B7EA0(p, F(0x150) == 3 ? F(0x1C4) : F(0x1B8), n - 1);
        } else {
            int a, b;
            if (F(0x150) == 3) {
                a = F(0x1D4);
                b = F(0x1E4);
            } else {
                a = F(0x1C8);
                b = F(0x1D8);
            }
            func_002B7FB0(p, a, b, n - 1);
        }
    }
    if (F(0xF8) == 1)
        F(0xF8) = 2;
}
