/* Init2ndOT (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */
typedef struct N {
    int p0;
    struct N *next;
    int p8;
    int pC;
} N;

typedef struct S {
    int p0;
    N *list;
    char pad[0xC];
    unsigned int n;
} S;

extern N D_002D2580;

void func_00127770(S *a0) {
    unsigned int i;
    unsigned int n = a0->n;
    N *p = a0->list;

    for (i = 0; i < n - 1; i++, p++) {
        p->next = p + 1;
    }
    p->next = &D_002D2580;
}
