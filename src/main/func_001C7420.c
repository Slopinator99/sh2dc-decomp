/* ___shCdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern int D_003663BC;

void func_001C7260(void);
int func_002A5D80(int);
void func_001C72D0(void);

int func_001C7420(int a0) {
    int r;

    func_001C7260();
    D_003663BC = 1;
    r = func_002A5D80(a0);
    func_001C72D0();
    return r;
}
