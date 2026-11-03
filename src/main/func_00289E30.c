/* font_print (src/SH2_common/result.c, beta debug symbols, exact) */
extern char D_011C1E80[];
int func_001C0280();
int func_001C3FE0();

void func_00289E30(int a0, int a1, int a2, int a3) {
    int r1;
    
    r1 = func_001C3FE0(D_011C1E80, (a0 & 65535));
    func_001C0280(r1, a1, a2, a3, 0);
}
