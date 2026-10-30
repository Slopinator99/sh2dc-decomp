void func_00261F10(int *a0, int a1) {
    int i;

    for (i = 0; i < a1; i++) {
        int *p = a0 + i * 4;

        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
    }
}
