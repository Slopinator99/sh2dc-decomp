/* shCharacterStayModelExecItem (src/Chacter/anime.c, beta debug symbols, exact) */
typedef struct Q4 {
    int v[4];
} Q4;

extern Q4 D_002D0200;
void func_00100230();

void func_001001F0(int a0, int a1) {
    Q4 t = D_002D0200;

    func_00100230(a0, &t, a1);
}
