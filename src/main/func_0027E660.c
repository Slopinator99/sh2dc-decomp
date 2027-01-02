/* pssUnlock: a name of ours, the original name is not known */
extern int D_003A7E30;
extern void PollSema(int);

void pssUnlock(void) {
    PollSema(D_003A7E30);
}
