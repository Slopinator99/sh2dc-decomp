extern int D_01234730[];

int func_00285790(void) {
    int i = 0;
    int *p = D_01234730;

    while (*p != 0 && i < 100) {
        i++;
        p++;
    }
    return i;
}
