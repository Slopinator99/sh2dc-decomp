/* shGameKeyGetAssign (src/Multi_thr/pad/keydata.c, beta debug symbols, exact) */
extern short D_00366520[];

void shGameKeyGetAssign(short *a0) {
    int n;
    short *s;

    if (a0 != 0) {
        s = D_00366520;
        n = 0x13;
        do {
            short v = *s++;
            n--;
            *a0++ = v;
        } while (n > 0);
    }
}
