typedef struct E {
    unsigned short a;
    unsigned short b;
} E;

extern E D_00374490[];
void enAnimeSet();

void func_00213AB0(int a0, int a1) {
    enAnimeSet(a0, a1, D_00374490[a1].a);
}
