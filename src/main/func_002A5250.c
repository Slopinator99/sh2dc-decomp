/* CC: ee-gcc -O2 -G0 */
/* sceCdInitEeCB (libcdvd): named after the public Sony SDK function that does the same */
struct TP { int status; void *func; void *stack; int stackSize; void *gp; int prio; int cur; int attr; int opt; int pad[3]; };
extern int D_003AEE14;
extern int D_01F1D1D0;
extern char D_01F1D1D8[];
extern struct TP D_01F1D208;
extern char D_004074F0[];
void cdCallbackThread();
int GetThreadId(void);
int ReferThreadStatus(int, void *);
int CreateThread(struct TP *);
int StartThread(int, void *);
int ChangeThreadPriority(int, int);
int sceCdInitEeCB(int prio, void *stack, int size)
{
    int ret = 1;

    if (D_003AEE14 == 0) {
        D_01F1D1D0 = GetThreadId();
        ReferThreadStatus(D_01F1D1D0, D_01F1D1D8);
        D_01F1D208.stackSize = size;
        D_01F1D208.gp = D_004074F0;
        D_01F1D208.func = cdCallbackThread;
        D_01F1D208.stack = stack;
        D_01F1D208.prio = prio;
        D_003AEE14 = CreateThread(&D_01F1D208);
        StartThread(D_003AEE14, 0);
    } else {
        ChangeThreadPriority(D_003AEE14, prio);
        ret = 0;
    }
    return ret;
}
