/* shCharacterAnimeFrameSet_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct Q {
    char pad[4];
    int i4;
    int i8;
    char pad1[8];
    int i14;
    int i18;
    int i1C;
    char pad2[0xC];
    unsigned short s2C;
    unsigned short s2E;
} Q;

void shCharacterAnimeFrameSet_(char *a0, int a1, unsigned short a2) {
    Q *p = (Q *)a1;

    switch (a1) {
    case 0:
    case 2:
        p = (Q *)(a0 + 0x280);
        break;
    case 1:
        p = (Q *)(a0 + 0x1F0);
        break;
    }
    p->s2C = a2;
    p->s2E = a2;
    p->i18 = a2 << 12;
    p->i1C = 0;
    p->i8 = p->i4 + p->i14 * p->s2C;
}
