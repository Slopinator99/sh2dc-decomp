/* cdRequestLock: a name of ours, the original name is not known */
extern int D_003663B4;
extern int D_0116A5F8;

void WaitSema(int);
int shSemaCreate(int, int, int);

void cdRequestLock(void) {
    int a = D_003663B4;

    if (a != -1) {
        WaitSema(a);
    } else {
        D_003663B4 = shSemaCreate(0, 1, 0);
    }
    D_0116A5F8++;
}
