/* mpegNodata (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char D_01223400[];
extern void SignalSemaPss();
extern void switchThread();
extern void pssLock();
extern void viBufAddDMA(void *);

int mpegNodata(void) {
    SignalSemaPss();
    switchThread();
    pssLock();
    viBufAddDMA((void *)D_01223400);
    return 0x1;
}
