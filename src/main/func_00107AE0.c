/* CFLAGS: -O1,p */
/* playerIsStickPushed: a name of ours, the original name is not known */
typedef struct S {
    char pad[9];
    unsigned char b9;
    char pad2[0x1F];
    unsigned char b29;
} S;

extern S D_003FFAAC;

int playerIsStickPushed(void) {
    S *p = &D_003FFAAC;
    int a = p->b9 & 0xF;

    if (a != 0 && (p->b29 & 0xF) == 0) {
        return a;
    }
    return 0;
}
