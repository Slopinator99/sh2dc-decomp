extern char D_003C1220[];
extern int D_002CC6C0[];

int func_0011ED50();
void func_0011FFC0(void *, int);
int func_0011ECC0(void *);
void func_001202F0(void *, int, int, void *, int);

int func_00121280(void *a0, int k) {
    int a1 = k;
    char *p;

    if ((short)func_0011ED50() == 0x200) {
        func_0011FFC0(a0, 0);
        a1 = k - 0x1770;
        p = D_003C1220 + a1 * 12;
        func_001202F0(a0, 0, 2, p, D_002CC6C0[k] + func_0011ECC0(a0));
        return 0;
    }
    return -1;
}
