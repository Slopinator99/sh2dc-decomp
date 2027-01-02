/* ps2ScfInit (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */
extern int D_00374720;
extern char D_00374718[];
int shSemaSignal();
int shSemaCreate();
int sceScfSetT10kConfig();

void ps2ScfInit(void) {
    int t1;
    int c1;
    int c2;
    int t2;
    int c3;
    t1 = D_00374720;
    if (t1 != -1) goto L00214118;
    c1 = shSemaCreate(0, 1, 0);
    D_00374720 = c1;
    c2 = sceScfSetT10kConfig(D_00374718);
    t2 = D_00374720;
    c3 = shSemaSignal(t2);
L00214118:
    return;
}
