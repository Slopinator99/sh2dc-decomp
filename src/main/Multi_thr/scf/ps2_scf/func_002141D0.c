/* ps2ScfGetSpdif (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern void WaitSema(int);
extern int sceScfGetSpdif();
extern void shSemaSignal(int);

int ps2ScfGetSpdif(void) {
    int t0;
    WaitSema(D_00374720);
    t0 = sceScfGetSpdif();
    shSemaSignal(D_00374720);
    return t0;
}
