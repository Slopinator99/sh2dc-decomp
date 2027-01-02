/* CC: ee-gcc -O2 -G0 */
/* SetDebugHandler (kernel): named after the public Sony SDK function that does the same */
extern int D_003B1598[];
void D_002B19C0(void);
void SetVTLBRefillHandler(int, void (*)(void));
void SetVCommonHandler(int, void (*)(void));
unsigned int SetDebugHandler(int n, int h)
{
    int old;

    if ((unsigned int)(n - 1) >= 13)
        return 0xFFFFFFFF;
    old = D_003B1598[n];
    D_003B1598[n] = h;
    if ((unsigned int)(n - 1) < 3) {
        SetVTLBRefillHandler(n, D_002B19C0);
        return old;
    }
    SetVCommonHandler(n, D_002B19C0);
    return old;
}
