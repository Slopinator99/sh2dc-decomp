/* d1sPutCmd1 (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
extern int d1sCmdWorkP;

int CmdQueuePut1(int, int, int);

int d1sPutCmd1(int a0, int a1) {
    int r = -1;
    int p = d1sCmdWorkP;

    if (p != 0) {
        r = CmdQueuePut1(p, a0, a1);
    }
    return r;
}
