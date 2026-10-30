void func_001F5C20(int *a0, int *a1, int a2) {
    int b = *a1;
    int a = *a0;
    int m = a ^ -1;

    if (a2 == 0 || (b & m) != 0) {
        *a1 = *a1 & m;
    } else {
        *a0 = a & ~b;
    }
}
