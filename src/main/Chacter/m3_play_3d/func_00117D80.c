/* CFLAGS: -O1,p */
typedef struct S {
    char pad[2];
    unsigned char b2;
    char pad3;
    unsigned char b4;
    unsigned char b5;
} S;

extern S D_003FFAC4;

int PlayerCheckLturn180(void) {
    S *p = &D_003FFAC4;
    int c;

    if (p->b2 != 0) {
        if (p->b4 > 0 && p->b5 == 2) {
            return 1;
        }
    } else {
        if (p->b4 == (c = 2) && p->b5 == c) {
            return c;
        }
    }
    return 0;
}
