/* CC: ee-gcc -O2 -G0 */
/* InitThread (kernel): named after the public Sony SDK function that does the same */
#include "sce/sifrpc_types.h"
struct TP { int status; void *func; void *stack; int stackSize; void *gp; int prio; int cur; int attr; int opt; int pad[3]; };
struct SP { int count, max, init, wait; unsigned attr, opt; };
extern int D_003B11A0;
extern int D_01F1D860;
extern IntPair D_01F1D868;
extern char D_01F1D460[];
extern char D_004074F0[];
void threadServiceLoop();
int CreateSema(struct SP *);
int DeleteSema(int);
int CreateThread(struct TP *);
int StartThread(int, void *);
int GetThreadId(void);
int ChangeThreadPriority(int, int);
int InitThread(void)
{
    struct TP tp;
    struct SP sp;

    if (D_003B11A0 > 0)
        return -1;
    sp.init = 0;
    sp.max = 0xFF;
    D_01F1D860 = CreateSema(&sp);
    if (D_01F1D860 < 0)
        return -1;
    tp.func = threadServiceLoop;
    tp.stack = D_01F1D460;
    tp.stackSize = 0x400;
    tp.gp = D_004074F0;
    tp.prio = 0;
    D_003B11A0 = CreateThread(&tp);
    if (D_003B11A0 < 0) {
        DeleteSema(D_01F1D860);
        return -1;
    }
    D_01F1D868.a = 0;
    D_01F1D868.b = 0;
    StartThread(D_003B11A0, &D_01F1D868);
    ChangeThreadPriority(GetThreadId(), 1);
    return D_003B11A0;
}
