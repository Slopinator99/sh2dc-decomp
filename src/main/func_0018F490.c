/* d2sPutCmd0 (src/Multi_thr/dma/dma2serv.c, beta debug symbols, exact) */
extern int d2sCmdWorkP;

int CmdQueuePut0(int, int);

int d2sPutCmd0(int a0) {
    int r = -1;
    int p = d2sCmdWorkP;

    if (p != 0) {
        r = CmdQueuePut0(p, a0);
    }
    return r;
}
