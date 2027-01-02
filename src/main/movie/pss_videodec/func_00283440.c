/* videoDecDelete (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char csct[];
extern void viBufDelete();
extern void sceMpegDelete(void *);

int videoDecDelete(void) {
    viBufDelete();
    sceMpegDelete((void *)csct);
    return 0x1;
}
