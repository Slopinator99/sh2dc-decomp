/* GetMariaPartsWorldMatrix (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern char *D_011C1900;
void func_002BDBB8();

void func_0020DAC0(int a0, unsigned a1) {
    unsigned i;
    int *q;
    char *p = D_011C1900;

    q = *(int **)(p + 0xA0);
    i = 0;
    while (i < a1) {
        q = (int *)*q;
        i++;
    }
    func_002BDBB8(a0, p + 0x60, (char *)q + 0x10);
}
