/* d2sGetCurCmdId (src/Multi_thr/dma/dma2serv.c, beta debug symbols, exact) */
extern int d2sCmdWorkP;
extern int CmdQueueGetCurrentCommandId(int);

int d2sGetCurCmdId(void) {
    int r = -1;
    if (d2sCmdWorkP != 0) {
        r = CmdQueueGetCurrentCommandId(d2sCmdWorkP);
    }
    return r;
}
