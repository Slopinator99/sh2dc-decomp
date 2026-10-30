int func_00287330();

int func_001ED6D0(int a0) {
    int v = func_00287330();

    return (1 << ((v & 0xF0) >> 4)) & a0;
}
