extern short D_00366520[];

void func_001C9AF0(short *a0) {
    int n;
    short *s;

    if (a0 != 0) {
        s = D_00366520;
        n = 0x13;
        do {
            *a0++ = *s++;
        } while (--n > 0);
    }
}
