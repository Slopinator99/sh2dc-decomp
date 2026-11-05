/* d2sPutCmd3 (src/Multi_thr/dma/dma2serv.c, beta debug symbols, exact) */
extern int d2sCmdWorkP;
int CmdQueuePut3();

int d2sPutCmd3(int a0, int a1, int a2, int a3) {
    int r = -1;

    if (d2sCmdWorkP != 0) {
        r = CmdQueuePut3(d2sCmdWorkP, a0, a1, a2, a3);
    }
    return r;
}
