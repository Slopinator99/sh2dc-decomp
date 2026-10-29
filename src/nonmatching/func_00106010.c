typedef struct S {
    char pad[0x280];
    int f280;
    char pad2[0x310 - 0x284];
    int f310;
} S;

typedef struct E {
    int a, b, c;
} E;

extern E D_003BF3E0[];
extern int D_002CD090[];
extern int D_002CD100[];

void func_0011FFC0(S *, int);
int func_0011ED50(S *);
int func_0011ECC0(S *);
int func_0011ECE0(S *);
void func_001202F0(S *, int, int, void *, int);
void func_0011EBB0(S *, int);
void func_001019A0(void *);
void func_00127F40(int, void *, void *);

int func_00106010(S *a0, int a1) {
    E *p;

    func_0011FFC0(a0, 0);
    if ((short)func_0011ED50(a0) == 0x108) {
        p = &D_003BF3E0[a1 - 0x1194];
        func_001202F0(a0, 0, 2, p, D_002CD090[a1] + func_0011ECC0(a0));
        func_0011EBB0(a0, D_002CD100[a1] + func_0011ECE0(a0));
        func_001019A0(&a0->f280);
        {
            int t = a0->f310;

            func_00127F40(t, &a0->f280, a0);
        }
        return 0;
    }
    return -1;
}
