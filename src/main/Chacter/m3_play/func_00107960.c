/* CFLAGS: -O1,p */
typedef struct S {
    char pad[0xC];
    signed char b0C;
    char pad2[5];
    unsigned char b12;
    unsigned char b13;
} S;

extern S D_003FFAAC;

int PlayerCheckKeyInputRoundWay(void) {
    int c;
    S *p = &D_003FFAAC;

    if (p->b12 != 0 || (c = p->b0C) < 0) {
        return -1;
    }
    if (p->b13 != 0 || c > 0) {
        return 1;
    }
    return 0;
}
