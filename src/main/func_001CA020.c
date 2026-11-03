extern char D_003C40F0[];
extern char D_003C4130[];
extern char D_003C4150[];
extern char D_003C4168[];
extern int D_0058B4E8;
int shCdInitR();
int shSifInit();
int shSifLoadModuleR();
int shSifRebootIopR();
int dbFlagReserve();
int dbFlag();

void func_001CA020(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    int c7;
    c1 = dbFlagReserve(0x100, D_003C40F0);
    c2 = dbFlag(0x100);
    s0 = a0;
    if (c2 == 0) goto L001CA0B8;
    c3 = shSifRebootIopR(D_003C4130);
    c4 = shSifInit();
    c5 = shSifLoadModuleR(D_003C4150, 0, D_003C4168);
    c6 = shSifRebootIopR(D_003C4130);
    c7 = shCdInitR(0, s0);
    D_0058B4E8 = 1;
L001CA0B8:
    return;
}
