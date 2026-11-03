/* shCharacterMariaModelToPlayable (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *func_0011ED60(int, int);
void func_0011FFC0(int *, int);

void func_00120F60(void) {
    int *p = func_0011ED60(0x105, -1);

    if (p != 0) {
        p[5] = 0;
        func_0011FFC0(p, 1);
    }
}
