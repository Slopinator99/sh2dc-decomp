int *func_0024D9A0();
int *func_0024DA00();

int func_0024DA80(int a0, int *a1) {
    int *v = func_0024D9A0();

    if (v == 0) {
        v = func_0024DA00();
    }
    for (a0 = 21; a0 > 0; a0--) {
        *v++ = *a1++;
    }
    return 1;
}
