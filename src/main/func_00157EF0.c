typedef struct S {
    char pad[9];
    char b9;
} S;

typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E EnIKEAnime[];

void enAnimeSet(S *, int, int);

void func_00157EF0(S *a0, int a1) {
    if (a1 != a0->b9) {
        enAnimeSet(a0, a1, EnIKEAnime[a1].h);
    }
}
