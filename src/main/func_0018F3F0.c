/* d2sSync (src/Multi_thr/dma/dma2serv.c, beta debug symbols, exact) */
extern int d2sCmdWorkP;
extern int CmdQueueSync(int, int, int);

int d2sSync(int a, int b) {
    int r = 0;
    if (d2sCmdWorkP != 0) {
        r = CmdQueueSync(d2sCmdWorkP, a, b);
    }
    return r;
}
