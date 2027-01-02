/* cdWaitIdle: a name of ours, the original name is not known */
extern int D_0116A5D8;

int cdRequestStart(void);
void WaitCmd(void);

int cdWaitIdle(void) {
    int r;

    D_0116A5D8 = 1;
    r = cdRequestStart();
    WaitCmd();
    D_0116A5D8 = 0;
    return r;
}
