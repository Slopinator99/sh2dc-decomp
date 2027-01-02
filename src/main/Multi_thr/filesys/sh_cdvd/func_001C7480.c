/* shCdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void cdRequestStart(int);
int ___shCdInit(int);
void ___shCdMmode(int);
void SignalExec(void);

int shCdInit(int a0, int a1) {
    int r;

    cdRequestStart(a0);
    r = ___shCdInit(a0);
    if (r != 0) {
        r = a1;
        ___shCdMmode(a1);
    }
    SignalExec();
    return r;
}
