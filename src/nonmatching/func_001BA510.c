int func_001BA510(int a0) {
    int b = (a0 & 1) ? 1 : 0;
    int c = (a0 & 0x20) ? 0x20 : 0;
    int t = a0 - c - b;

    switch (t) {
    case 0x1D0:
        return 0xBC;
    case 0x210:
        return 0xBD;
    }
    return 0;
}
