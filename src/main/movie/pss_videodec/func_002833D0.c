/* videoDecSetStream (src/movie/pss_videodec.c, beta debug symbols, exact) */
extern char csct[];
int sceMpegAddStrCallback();

int videoDecSetStream(int a0, int a1) {
    sceMpegAddStrCallback(csct, (a1 & 255));
    return 1;
}
