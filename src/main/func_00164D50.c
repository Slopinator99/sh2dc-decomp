/* enREDAnimeReset (src/Enemy/en_red.c, beta debug symbols, fill) */
typedef struct E {
    unsigned short a;
    unsigned short b;
} E;

extern E D_002D3C40[];
void func_00149FE0();
void func_001652E0();

void func_00164D50(int a0, int a1) {
    func_00149FE0(a0, a1, D_002D3C40[a1].a);
    if (a1 == 2) {
        func_001652E0(a0);
    }
}
