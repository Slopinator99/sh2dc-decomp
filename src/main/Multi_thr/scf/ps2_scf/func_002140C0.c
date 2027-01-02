/* ps2ScfInit (src/Multi_thr/scf/ps2_scf.c, beta debug symbols, exact) */

extern int D_00374720;
extern char D_00374718[];
int shSemaCreate(int, int, int);
void sceScfSetT10kConfig(void *);
int shSemaSignal(int);

void ps2ScfInit(void) {
    if (D_00374720 == -1) {
        D_00374720 = shSemaCreate(0, 1, 0);
        sceScfSetT10kConfig(D_00374718);
        shSemaSignal(D_00374720);
    }
}
