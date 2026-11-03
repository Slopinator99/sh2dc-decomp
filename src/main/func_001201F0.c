/* shCharacterUpdateAll (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct N {
    char pad[4];
    unsigned int w4;
    char pad2[0x1D4];
    struct N *next;
} N;

extern N *D_00406594;

void UpdateMatrix(N *, char *, char *);

void shCharacterUpdateAll(void) {
    N *p = D_00406594;

    while (p != 0) {
        if ((p->w4 & 1) != 0) {
            p->w4 &= ~1;
        }
        UpdateMatrix(p, (char *)p + 0x30, (char *)p + 0x20);
        p = p->next;
    }
}
