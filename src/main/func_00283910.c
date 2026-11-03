/* mpegRestartDMA (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char D_01223400[];
extern void viBufRestartDMA(void *);

int mpegRestartDMA(void) {
    viBufRestartDMA((void *)D_01223400);
    return 0x1;
}
