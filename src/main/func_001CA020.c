extern char D_003C40F0[];
extern char D_003C4130[];
extern char D_003C4150[];
extern char D_003C4168[];
extern int D_0058B4E8;
int func_001C7540();
int func_001C7660();
int func_001C77B0();
int func_001C78E0();
int func_001DA8E0();
int func_001DAA30();

void func_001CA020(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = func_001DA8E0(0x100, D_003C40F0);
    c2 = func_001DAA30(0x100);
    s0 = a0;
    if (c2 == 0) goto L001CA0B8;
    c3 = func_001C78E0(D_003C4130);
    c4 = func_001C7660();
    c5 = func_001C77B0(D_003C4150, 0, D_003C4168);
    c6 = func_001C78E0(D_003C4130);
    c7 = func_001C7540(0, s0);
    D_0058B4E8 = 1;
L001CA0B8:
    return;
}
