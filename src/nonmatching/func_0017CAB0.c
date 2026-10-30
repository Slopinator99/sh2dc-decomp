int *func_002413B0(void);

int func_0017CAB0(void) {
    int v = *func_002413B0();
    int r;

    if (v == 0x100011 || v == 0x100045) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}
