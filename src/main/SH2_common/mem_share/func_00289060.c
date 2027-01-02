/* MemShareRecoverMovie (src/SH2_common/mem_share.c, beta debug symbols, fill) */

extern int D_003A8584;
void MemShareReleaseMovie(void);
void ___MemShareReleaseMovie(int);

void MemShareRecoverMovie(void) {
    if (D_003A8584 == 1) {
        MemShareReleaseMovie();
    }
    if (D_003A8584 == 2) {
        ___MemShareReleaseMovie(2);
        D_003A8584 = 3;
    }
}
