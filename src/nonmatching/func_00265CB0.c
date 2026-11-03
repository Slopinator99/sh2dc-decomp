int _loadBgMem_ClearRequest(int *a0) {
    int i;
    int n;
    char *p;

    if (a0 == 0) {
        return 0;
    }
    n = a0[1];
    p = (char *)a0[4];
    for (i = 0; i < n; i++) {
        *(int *)(p + 0) = 0;
        *(short *)(p + 4) = 0;
        *(short *)(p + 6) = i;
        *(int *)(p + 8) = 0;
        *(int *)(p + 12) = 0;
        a0[5] = 0;
        p += 16;
    }
    return 1;
}
