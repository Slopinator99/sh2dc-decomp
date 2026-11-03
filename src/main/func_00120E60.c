/* shCharacterPlayerModelToDrama (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *func_0011ED60(int, int);
void func_0011FFC0(int *, int);

void func_00120E60(void) {
    int *p = func_0011ED60(0x100, -1);

    if (p == 0) {
        p = func_0011ED60(0x101, -1);
    }
    if (p != 0) {
        func_0011FFC0(p, 0);
    }
}
