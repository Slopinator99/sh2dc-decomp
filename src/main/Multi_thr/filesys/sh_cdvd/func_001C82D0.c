/* shCdSdStart (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void cdRequestLock(void);

void shCdSdStart(void) {
    cdRequestLock();
}
