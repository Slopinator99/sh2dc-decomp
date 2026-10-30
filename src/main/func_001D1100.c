extern char D_0117FEB0[];
int func_001D0720();
int func_001D1050();

int func_001D1100(int a0, int a1) {
    int v = func_001D0720(a0);

    if (v == -1) {
        return 0;
    }
    return func_001D1050(D_0117FEB0 + v * 64, a1);
}
