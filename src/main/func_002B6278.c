/* CC: ee-gcc -O2 -G0 */
/* mpegDecodeMotionVector: a name of ours, the original name is not known */
void mpegDecodeMotionVector(int *p, int sh, int n, int add, int dbl)
{
    int lim = 0x10 << sh;
    int v = *p;

    if (dbl)
        v >>= 1;
    if (n > 0) {
        v += 1 + (((n - 1) << sh) + add);
        if (v >= lim)
            v -= lim * 2;
    } else if (n < 0) {
        v -= 1 + (((~n) << sh) + add);
        if (v < -lim)
            v += lim * 2;
    }
    *p = dbl ? v * 2 : v;
}
