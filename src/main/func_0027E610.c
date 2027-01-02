/* pssLock: a name of ours, the original name is not known */
extern int D_003A7E30;
int pssCreateSema();
void WaitSema();

void pssLock(void) {
    if (D_003A7E30 == -1) {
        D_003A7E30 = pssCreateSema();
    }
    WaitSema(D_003A7E30);
}
