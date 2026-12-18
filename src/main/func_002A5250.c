/* CC: ee-gcc -O2 -G0 */
struct TP { int status; void *func; void *stack; int stackSize; void *gp; int prio; int cur; int attr; int opt; int pad[3]; };
extern int D_003AEE14;
extern int D_01F1D1D0;
extern char D_01F1D1D8[];
extern struct TP D_01F1D208;
extern char D_004074F0[];
void func_002A5190();
int func_002A8F10(void);
int func_002A8F20(int, void *);
int func_002A8E20(struct TP *);
int func_002A8E40(int, void *);
int func_002A8EB0(int, int);
int func_002A5250(int prio, void *stack, int size)
{
    int ret = 1;

    if (D_003AEE14 == 0) {
        D_01F1D1D0 = func_002A8F10();
        func_002A8F20(D_01F1D1D0, D_01F1D1D8);
        D_01F1D208.stackSize = size;
        D_01F1D208.gp = D_004074F0;
        D_01F1D208.func = func_002A5190;
        D_01F1D208.stack = stack;
        D_01F1D208.prio = prio;
        D_003AEE14 = func_002A8E20(&D_01F1D208);
        func_002A8E40(D_003AEE14, 0);
    } else {
        func_002A8EB0(D_003AEE14, prio);
        ret = 0;
    }
    return ret;
}
