extern unsigned char D_003FFC0A;
extern float D_003FFBF4;

void func_001207B0(void *, int, int);

void func_00117F10(void *a0, float *a1) {
    if (D_003FFC0A != 0) {
        if (D_003FFC0A == 1) {
            *a1 = D_003FFBF4;
        }
    } else {
        *a1 = -1.0f;
    }
    func_001207B0(a0, 2, -0x180);
    func_001207B0(a0, 1, -0x180);
}
