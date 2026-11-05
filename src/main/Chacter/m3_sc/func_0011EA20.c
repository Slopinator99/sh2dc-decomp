/* shCharacterKneeAngleExec (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct N {
    struct N *next;
    char pad[0xE0];
    int wE4;
} N;

void shCharacterAnimePartsControl(N *, N *, char *);

int shCharacterKneeAngleExec(N *a0) {
    N *p;

    for (p = a0->next; p != 0; p = p->next) {
        if (p->wE4 == 0) {
            shCharacterAnimePartsControl(a0, p, (char *)a0 + 0x60);
        }
    }
    return 0;
}
