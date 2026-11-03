typedef struct S {
    char pad[9];
    char b9;
} S;

typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E D_002D3270[];

void enAnimeRestart(S *, int);
void enAnimeSet(S *, int, int);

void func_00151C90(S *a0, int a1) {
    if (a1 == a0->b9) {
        enAnimeRestart(a0, a1);
    } else {
        enAnimeSet(a0, a1, D_002D3270[a1].h);
    }
}
