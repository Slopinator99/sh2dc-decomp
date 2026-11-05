/* shCdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void func_001C71E0(int);
int ___shCdInit(int);
void ___shCdMmode(int);
void SignalExec(void);

int shCdInit(int a0, int a1) {
    int r;

    func_001C71E0(a0);
    r = ___shCdInit(a0);
    if (r != 0) {
        r = a1;
        ___shCdMmode(a1);
    }
    SignalExec();
    return r;
}
