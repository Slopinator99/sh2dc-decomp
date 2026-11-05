/* mpegNodata (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char D_01223400[];
extern void SignalSemaPss();
extern void switchThread();
extern void func_0027E610();
extern void viBufAddDMA(void *);

int mpegNodata(void) {
    SignalSemaPss();
    switchThread();
    func_0027E610();
    viBufAddDMA((void *)D_01223400);
    return 0x1;
}
