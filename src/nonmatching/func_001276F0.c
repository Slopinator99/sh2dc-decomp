typedef struct E {
    char pad[2];
    char b2;
    char pad3;
    struct E *next;
    int p8;
    int pC;
} E;

typedef struct T {
    E *tab;
    int w4;
    int w8;
    char pad[0xC];
    int w18;
} T;

void ktVif1Ot2Append(T *a0, unsigned int a1, E *a2) {
    unsigned int i = a1 & a0->w18;
    char s = a1 >> a0->w8;
    E *slot = (E *)((char *)a0->tab + (i << 4));

    a2->b2 = s;
    a2->next = slot->next;
    slot->next = a2;
}
