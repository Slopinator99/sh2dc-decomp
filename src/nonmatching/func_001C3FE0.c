void *fontGetMesAdr(unsigned short *a0, unsigned short a1) {
    if (a0 == 0) {
        return 0;
    }
    if ((a1 < a0[0]) != 0) {
        return (char *)a0 + a0[a1 + 1] * 2;
    }
    return 0;
}
