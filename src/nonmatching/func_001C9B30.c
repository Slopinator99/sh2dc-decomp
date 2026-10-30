extern short D_00366520[];

void func_001C9B30(short *a0) {
    int n;
    short *s;

    if (a0 != 0) {
        s = D_00366520;
        n = 0x13;
        do {
            *s++ = *a0++;
        } while (--n > 0);
    }
}
