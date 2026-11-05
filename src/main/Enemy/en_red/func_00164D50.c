/* enREDAnimeReset (src/Enemy/en_red.c, beta debug symbols, fill) */
typedef struct E {
    unsigned short a;
    unsigned short b;
} E;

extern E D_002D3C40[];
void enAnimeSet();
void enREDSetMoveCount();

void enREDAnimeReset(int a0, int a1) {
    enAnimeSet(a0, a1, D_002D3C40[a1].a);
    if (a1 == 2) {
        enREDSetMoveCount(a0);
    }
}
