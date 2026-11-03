/* enBOSCtrlAttack2 (src/Enemy/en_bos.c, beta debug symbols, align) */
typedef struct S {
    char pad[2];
    char b2;
    char b3;
    char pad2[0x10];
    int f14;
} S;

int func_001451B0();
int func_00143520(S *);
void func_00143BA0(S *, int);
void func_00145690(S *);
void func_00145F50(S *);
void func_001456D0(S *, int);
void func_00145F70(S *);
void func_001437C0(S *);

void func_00143020(S *a0) {
    if (func_001451B0() != 0) {
        switch (func_00143520(a0)) {
        case 1:
            a0->b2 = 1;
            a0->b3 = 0;
            return;
        case 2:
            return;
        }
    }
    switch (a0->b3) {
    case 0:
        func_00143BA0(a0, 7);
        func_00145690(a0);
        func_00145F50(a0);
        a0->b3++;
    case 1:
        func_001456D0(a0, 0x43);
        if (a0->f14 == -1) {
            a0->b2 = 0;
            a0->b3 = 0;
            func_00145F70(a0);
        }
    }
    func_001437C0(a0);
}
