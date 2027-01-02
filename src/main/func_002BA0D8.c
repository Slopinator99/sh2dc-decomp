/* CC: ee-gcc -O2 -G0 */
/* mpegSetWork232: a name of ours, the original name is not known */
int mpegSetWork232(int **p, int n)
{
    int *c = p[16];
    int old = c[0x3A];
    c[0x3A] = n;
    return old;
}
