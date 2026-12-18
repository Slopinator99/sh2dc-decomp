/* CC: ee-gcc -O2 -G0 */
#define P(o) (*(int *)((char *)p + (o)))
extern char D_003CBD38[];
void func_002BA850(void *, char *);
int func_002B5D10(void *p, int *a, int *b, int *c, int *d)
{
    int r = 1;

    *(int *)((char *)p + P(0x810) * 0x140 + 0x6CC) = 1;
    P(0x1B0) = 1;
    if (P(0x150) == 2) {
        a[5] = 0;
        a[4] = 0;
        a[1] = 0;
        a[0] = 0;
    }
    if (P(0x174) == 3) {
        *b = 2;
    } else {
        int x;
        *b = 1;
        x = P(0x174) == 2;
        c[1] = x;
        c[0] = x;
    }
    if (P(0x150) == 1) {
        func_002BA850(p, D_003CBD38);
        r = 0;
    }
    *d &= ~1;
    return r;
}
