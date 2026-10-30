extern int *D_011C16C0;

int func_001F1A00(void) {
    int *a = (int *)D_011C16C0[2];

    if (a[0] == -1) {
        a += 4;
    }
    D_011C16C0 = a;
    return a[-3];
}
