/* CFLAGS: -O2,p */
/* bgCameraLoad: a name of ours, the original name is not known */
int bgCameraRead(char *buf, int a);
void loadBgCAM_ReplaceG(int a, char *buf, int n);
extern int D_011F5D00[];
extern char D_011F5D40[];

void bgCameraLoad(int no, int a, int b) {
    char *p;
    int *q;
    int r;

    asm {
        .set noreorder
        slt at, no, zero
        bne at, zero, skip
        nop
    skip:
        .set reorder
    }
    loadBgCAM_ReplaceG(0, 0, 0);
    p = D_011F5D40 + (no << 11);
    r = bgCameraRead(p, a);
    q = &D_011F5D00[no];
    *q = r;
    loadBgCAM_ReplaceG(b, p, *q);
}
