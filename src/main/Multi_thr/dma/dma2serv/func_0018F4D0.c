/* d2sPutCmd1 (src/Multi_thr/dma/dma2serv.c, beta debug symbols, exact) */
extern int d2sCmdWorkP;

int CmdQueuePut1(int, int, int);

int d2sPutCmd1(int a0, int a1) {
    int r = -1;
    int p = d2sCmdWorkP;

    if (p != 0) {
        r = CmdQueuePut1(p, a0, a1);
    }
    return r;
}
