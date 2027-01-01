/* CC: ee-gcc -O2 -G0 --as296 */
struct Ent { unsigned char type, val; };
struct Q { int idx; int pad; struct Ent e[512]; };
extern int D_01F1D860;
int WaitSema(int);
int WakeupThread(int);
int RotateThreadReadyQueue(int);
int SuspendThread(int);
int func_002AB190(const char *, ...);
void func_002A9E50(struct Q *q)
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
        default: func_002AB190("## internel error in libkernl.a!\n"); break;
        }
    }
}
