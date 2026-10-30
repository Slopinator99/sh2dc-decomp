extern char D_0117FF30[][64];

int func_001D0720();
int func_001D1050(char *, int);

int func_001D10A0(int a0, int a1) {
    int r = func_001D0720(a0);

    if (r == -1) {
        return 0;
    }
    return func_001D1050(D_0117FF30[r], a1);
}
