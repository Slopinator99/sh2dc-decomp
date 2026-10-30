extern int D_011F331C;
extern int D_011F3310;
void func_002B23E0();

void func_0022AC30(void) {
    func_002B23E0(D_011F331C);
    D_011F331C = -1;
    D_011F3310 = D_011F3310 & 0xFFFEFFFF;
}
