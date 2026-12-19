void func_00185120(int, int);
void func_00188A20(int a0, char *a1) {
    int i;
    int *t = (int *)(a1 + 0x990);
    for (i = 1; i <= *(short *)(a1 + 0x984); i++) {
        int *p = t + i;
        func_00185120(a0, *p);
        *p = 0;
    }
}
