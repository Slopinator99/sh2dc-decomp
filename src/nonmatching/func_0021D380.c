int func_0021D380(int *a0, float f) {
    char *p;
    unsigned n;
    unsigned i;
    int r;

    n = *(unsigned *)(a0[0] + 4);
    p = (char *)a0[1];
    r = -1;
    for (i = 0; i < n; i++) {
        if (f < *(float *)p) {
            r = i;
            break;
        }
        p += 8;
    }
    return r;
}
