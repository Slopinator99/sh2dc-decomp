/* CC: ee-gcc -O2 -G0 --as296 */
/* threadServiceLoop: a name of ours, the original name is not known */
struct Ent { unsigned char type, val; };
struct Q { int idx; int pad; struct Ent e[512]; };
extern int D_01F1D860;
int WaitSema(int);
int WakeupThread(int);
int RotateThreadReadyQueue(int);
int SuspendThread(int);
int scePrintf(const char *, ...);
void threadServiceLoop(struct Q *q)
{
    int i;

    for (;;) {
        WaitSema(D_01F1D860);
        i = q->idx & 0x1FF;
        q->idx = i + 1;
        switch (q->e[i].type) {
        case 0: WakeupThread(q->e[i].val); break;
        case 1: RotateThreadReadyQueue(q->e[i].val); break;
        case 2: SuspendThread(q->e[i].val); break;
        default: scePrintf("## internel error in libkernl.a!\n"); break;
        }
    }
}
