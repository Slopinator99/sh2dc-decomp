typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3890[];

void enAnimeSet(int, int, int);
void enNSESetMoveCount(int);

void func_0015E1D0(int a0, int a1) {
    if (a1 >= 0) {
        enAnimeSet(a0, a1, D_002D3890[a1].h);
        if (a1 == 2) {
            enNSESetMoveCount(a0);
        }
    }
}
