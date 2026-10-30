extern int D_003A8570[];

int func_00288760(int a0) {
    int r = 0;
    int *p = &D_003A8570[a0];
    int v = *p;

    *p = 0;
    if (v != 0) {
        r = 1;
    }
    return r;
}
