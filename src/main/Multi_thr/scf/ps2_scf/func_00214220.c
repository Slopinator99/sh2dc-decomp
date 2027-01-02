/* ps2ScfGetTimeZone (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern void WaitSema(int);
extern int sceScfGetTimeZone();
extern void shSemaSignal(int);

int ps2ScfGetTimeZone(void) {
    int t0;
    WaitSema(D_00374720);
    t0 = sceScfGetTimeZone();
    shSemaSignal(D_00374720);
    return t0;
}
