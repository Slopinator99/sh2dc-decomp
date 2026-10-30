extern char *D_011F3300;
extern int D_011F32D0;
void func_00175B70();

void func_0022F690(void) {
    D_011F32D0 = ((int)D_011F3300 + 0x2BD4F) & -16;
    func_00175B70(D_011F32D0, 0x4C0);
}
