/* CC: ee-gcc -O2 -G0 */
int func_002BA0D8(int **p, int n)
{
    int *c = p[16];
    int old = c[0x3A];
    c[0x3A] = n;
    return old;
}
