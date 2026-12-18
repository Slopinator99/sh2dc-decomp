/* CC: ee-gcc -O2 -G0 */
struct TP { int status; void *func; void *stack; int stackSize; void *gp; int prio; int cur; int attr; int opt; int pad[3]; };
struct SP { int count, max, init, wait; unsigned attr, opt; };
struct Q2 { int a, b; };
extern int D_003B11A0;
extern int D_01F1D860;
extern struct Q2 D_01F1D868;
extern char D_01F1D460[];
extern char D_004074F0[];
void func_002A9E50();
int func_002A9020(struct SP *);
int func_002A9030(int);
int func_002A8E20(struct TP *);
int func_002A8E40(int, void *);
int func_002A8F10(void);
int func_002A8EB0(int, int);
int func_002A9F28(void)
{
    struct TP tp;
    struct SP sp;

    if (D_003B11A0 > 0)
        return -1;
    sp.init = 0;
    sp.max = 0xFF;
    D_01F1D860 = func_002A9020(&sp);
    if (D_01F1D860 < 0)
        return -1;
    tp.func = func_002A9E50;
    tp.stack = D_01F1D460;
    tp.stackSize = 0x400;
    tp.gp = D_004074F0;
    tp.prio = 0;
    D_003B11A0 = func_002A8E20(&tp);
    if (D_003B11A0 < 0) {
        func_002A9030(D_01F1D860);
        return -1;
    }
    D_01F1D868.a = 0;
    D_01F1D868.b = 0;
    func_002A8E40(D_003B11A0, &D_01F1D868);
    func_002A8EB0(func_002A8F10(), 1);
    return D_003B11A0;
}
