/* endDisplay (src/movie/pss_disp.c, beta debug symbols, exact) */
extern int D_01222F08;
extern int D_01223358;
int sceGsSyncPath();

void endDisplay(void) {
    sceGsSyncPath(0, 0);
    D_01222F08 = 0;
    D_01223358 = 0;
}
