/* mpegStopDMA (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char D_01223400[];
extern void viBufStopDMA(void *);

int mpegStopDMA(void) {
    viBufStopDMA((void *)D_01223400);
    return 0x1;
}
