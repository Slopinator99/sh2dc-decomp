/* shCdMmode (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern void cdRequestStart();
extern int ___shCdMmode(int);
extern void SignalExec();

int shCdMmode(int p0) {
    int t0;
    cdRequestStart();
    t0 = ___shCdMmode(p0);
    SignalExec();
    return t0;
}
