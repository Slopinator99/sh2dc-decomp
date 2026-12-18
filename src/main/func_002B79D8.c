/* CC: ee-gcc -O2 -G0 */
#define P(o) (*(int *)((char *)p + (o)))
extern char D_003CBE50[];
int func_0029AF08(char *, const char *, ...);
void func_002BA850(void *, char *);
int func_002B79D8(void *p, int *q)
{
    char buf[256];
    int r;

    if (P(0xE0) != 0)
        r = P(0xDC) >= q[1] && P(0xE0) >= q[2];
    else
        r = P(0xE4) >= q[3] * q[4];
    if (!r) {
        func_0029AF08(buf, D_003CBE50, q[1], q[2]);
        func_002BA850(p, buf);
    }
    return r;
}
