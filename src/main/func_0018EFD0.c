/* d1sSync (src/Multi_thr/dma/dma1serv.c, beta debug symbols, exact) */
extern int d1sCmdWorkP;

int CmdQueueSync(int, int, int);

int d1sSync(int a0, int a1) {
    int r = 0;
    int p = d1sCmdWorkP;

    if (p != 0) {
        r = CmdQueueSync(p, a0, a1);
    }
    return r;
}
