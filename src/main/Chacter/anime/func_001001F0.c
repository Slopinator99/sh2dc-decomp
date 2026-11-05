/* shCharacterStayModelExecItem (src/Chacter/anime.c, beta debug symbols, exact) */
typedef struct Q4 {
    int v[4];
} Q4;

extern Q4 demo_status;
void shCharacterStayModelExecNthParts();

void shCharacterStayModelExecItem(int a0, int a1) {
    Q4 t = demo_status;

    shCharacterStayModelExecNthParts(a0, &t, a1);
}
