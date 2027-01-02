/* CC: ee-gcc -O2 -G0 */
/* fsSetCallback: a name of ours, the original name is not known */
struct Cb { int func, arg; };
extern struct Cb D_01F20F40;
extern int D_003B1240;
void fsLock(int);
void sceFsInit(void);
int DIntr(void);
void EIntr(void);
void fsUnlock(void);
int fsSetCallback(int func, int arg)
{
    struct Cb *cb = &D_01F20F40;
    int old;

    fsLock(0x1B);
    if (D_003B1240 == 0)
        sceFsInit();
    DIntr();
    old = cb->func;
    cb->arg = arg;
    cb->func = func;
    EIntr();
    fsUnlock();
    return old;
}
