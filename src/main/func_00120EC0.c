/* shCharacterPlayerModelToPlayable (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *func_0011ED60();
void func_0011FFC0();

void func_00120EC0(void) {
    int *p = func_0011ED60(0x100, -1);

    if (p == 0) {
        p = func_0011ED60(0x101, -1);
    }
    if (p != 0) {
        p[5] = 0;
        func_0011FFC0(p, 1);
    }
}
