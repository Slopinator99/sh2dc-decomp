extern char *D_011F3300;
void func_00225270();

void func_00229560(int a0) {
    (D_011F3300 + 0x30000)[-0x4C8A] = 0;
    (D_011F3300 + 0x30000)[-0x4C8B] = a0;
    func_00225270(5, a0, 0);
}
