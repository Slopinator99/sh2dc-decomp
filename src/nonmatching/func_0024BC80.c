int *func_0024B160();
int func_0024B550();

int func_0024BC80(char *a0, int a1) {
    int r = 0;

    if (a1 != 0) {
        int *p = func_0024B160(a0, a1);
        r = func_0024B550(a0 + 0x10, *(int *)(a0 + 4) + (*p << 4), p);
    }
    return r;
}
