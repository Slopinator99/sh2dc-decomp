/* ps2ScfGetLocalTimefromRTC (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern void WaitSema(int);
extern void sceScfGetLocalTimefromRTC(int);
extern void shSemaSignal(int);

void ps2ScfGetLocalTimefromRTC(int p0) {
    WaitSema(D_00374720);
    sceScfGetLocalTimefromRTC(p0);
    shSemaSignal(D_00374720);
}
