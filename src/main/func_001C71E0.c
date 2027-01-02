/* cdRequestStart: a name of ours, the original name is not known */
extern int D_0116A5D0;
extern void cdRequestLock(void);

void cdRequestStart(void) {
    D_0116A5D0 = 1;
    cdRequestLock();
    D_0116A5D0 = 0;
}
