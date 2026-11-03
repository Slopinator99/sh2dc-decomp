/* shCharacterUpdateAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct N {
    char pad[4];
    unsigned int w4;
    char pad2[0x1D4];
    struct N *next;
} N;

extern N *D_00406594;

void func_0011E860(N *, char *, char *);

void func_001201F0(void) {
    N *p = D_00406594;

    while (p != 0) {
        if ((p->w4 & 1) != 0) {
            p->w4 &= ~1;
        }
        func_0011E860(p, (char *)p + 0x30, (char *)p + 0x20);
        p = p->next;
    }
}
