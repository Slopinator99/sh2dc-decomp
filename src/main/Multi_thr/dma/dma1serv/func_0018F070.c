/* d1sPutCmd0 (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
extern int d1sCmdWorkP;

int CmdQueuePut0(int, int);

int d1sPutCmd0(int a0) {
    int r = -1;
    int p = d1sCmdWorkP;

    if (p != 0) {
        r = CmdQueuePut0(p, a0);
    }
    return r;
}
