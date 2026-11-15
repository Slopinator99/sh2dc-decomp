/* shGameKeySetAssign (src/Multi_thr/pad/keydata.c, beta debug symbols, exact) */
extern short D_00366520[];

void shGameKeySetAssign(short *a0) {
    int n;
    short *s;

    if (a0 != 0) {
        s = D_00366520;
        n = 0x13;
        do {
            short v = *a0++;
            n--;
            *s++ = v;
        } while (n > 0);
    }
}
