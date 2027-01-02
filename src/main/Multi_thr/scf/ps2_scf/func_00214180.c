/* ps2ScfGetAspect (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern void WaitSema(int);
extern int sceScfGetAspect();
extern void shSemaSignal(int);

int ps2ScfGetAspect(void) {
    int t0;
    WaitSema(D_00374720);
    t0 = sceScfGetAspect();
    shSemaSignal(D_00374720);
    return t0;
}
