/* CFLAGS: -O2,p */
void *func_002984B8(void *, const void *, unsigned int);

int copy2area(unsigned char *pd0, int d0, unsigned char *pd1, int d1, unsigned char *ps0, int s0, unsigned char *ps1, int s1)
{
    if (d0 + d1 < s0 + s1)
        return 0;
    if (s0 >= d0) {
        func_002984B8(pd0, ps0, d0);
        func_002984B8(pd1, ps0 + d0, s0 - d0);
        func_002984B8(pd1 + s0 - d0, ps1, s1);
    } else {
        int diff = d0 - s0;

        if (s1 >= diff) {
            func_002984B8(pd0, ps0, s0);
            func_002984B8(pd0 + s0, ps1, diff);
            func_002984B8(pd1, ps1 + d0 - s0, s1 - diff);
        } else {
            func_002984B8(pd0, ps0, s0);
            func_002984B8(pd0 + s0, ps1, s1);
        }
    }
    return s0 + s1;
}
