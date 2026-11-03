/* d1sGetCurCmdId (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
extern int d1sCmdWorkP;
extern int CmdQueueGetCurrentCommandId(int);

int d1sGetCurCmdId(void) {
    int r = -1;
    if (d1sCmdWorkP != 0) {
        r = CmdQueueGetCurrentCommandId(d1sCmdWorkP);
    }
    return r;
}
