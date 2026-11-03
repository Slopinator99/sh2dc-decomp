/* SCSetModel (src/Chacter/m3_sc.c, beta debug symbols, gap) */
typedef struct S {
    int f0;
    char pad0[0xA0 - 4];
    int fA0;
    char pad1[0x280 - 0xA4];
    int f280;
    char pad2[0x314 - 0x284];
    int f314;
    int f318;
    int f31C;
    int f320;
} S;

int func_0012A2F0(int);
int func_0012A300(int);
int func_001271D0(int, int);
void func_00101990(void *, int);
int func_0012AAD0(int);
int func_0018ACA0(int);
void func_0012AB10(int, int);
void func_0011EB40(void *, int);

void func_0011EBE0(S *a0, int a1) {
    if (a1 != 0) {
        if (a0->f280 == 0) {
            int s0 = func_0012A2F0(a1);
            int v = func_0012A300(a1);

            func_00101990(&a0->f280, func_001271D0(s0, v));
            a0->fA0 = a0->f280;
        }
        a0->f320 = func_0018ACA0(func_0012AAD0(a1));
        func_0012AB10(a1, a0->f320);
    }
    a0->f314 = a1;
    a0->f318 = a1;
    a0->f31C = a1;
    func_0011EB40(a0, a0->f0);
}
