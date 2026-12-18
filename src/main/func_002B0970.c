/* CC: ee-gcc -O2 -G0 */
extern int D_01F21140;
extern char D_01F21340[];
int func_002B0268(void);
int func_002B0368(void);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B0970(int x)
{
    if (func_002B0268() < 0)
        return 0xFFFF0000;
    if (func_002B0368() != 0)
        return 0xFFFEFFFC;
    D_01F21140 = x;
    if (func_002AC1B0(D_01F21340, 10, 0, &D_01F21140, 4, &D_01F21140, 4, 0, 0) < 0)
        return 0xFFFEFFFF;
    return D_01F21140;
}
