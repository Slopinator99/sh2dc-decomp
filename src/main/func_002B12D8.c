/* CC: ee-gcc -O2 -G0 */
extern int D_003B1598[];
void D_002B19C0(void);
void func_002A8CD0(int, void (*)(void));
void func_002A8CE0(int, void (*)(void));
unsigned int func_002B12D8(int n, int h)
{
    int old;

    if ((unsigned int)(n - 1) >= 13)
        return 0xFFFFFFFF;
    old = D_003B1598[n];
    D_003B1598[n] = h;
    if ((unsigned int)(n - 1) < 3) {
        func_002A8CD0(n, D_002B19C0);
        return old;
    }
    func_002A8CE0(n, D_002B19C0);
    return old;
}
