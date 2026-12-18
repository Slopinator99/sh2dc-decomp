/* CC: ee-gcc -O2 -G0 */
extern int D_003B1258, D_01F20FC0;
extern int D_01F21000[];
extern char D_01F20F80[];
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B0060(int a, int b, int c)
{
    if (D_003B1258 < 0)
        return 0;
    D_01F21000[0] = b;
    D_01F21000[1] = a;
    D_01F21000[2] = c;
    if (func_002AC1B0(D_01F20F80, 4, 0, D_01F21000, 12, &D_01F20FC0, 4, 0, 0) < 0)
        return 0;
    return D_01F20FC0;
}
